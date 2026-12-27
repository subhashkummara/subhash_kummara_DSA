#include<iostream>
#include<cstdint>
using namespace std;

float givenFloatValue{0.0f};

void findSignExponentMantissa(float givenFloatValue)
{
    uint8_t signBit = (reinterpret_cast<int32_t&>(givenFloatValue) >> 31) & 0x01;
    if(givenFloatValue == 0.0f)
    {
        cout<<"the given float value is zero , so the sign bit , exponent and mantissa are all zero"<<endl;
        return;
    }
    uint8_t exponent  = (reinterpret_cast<uint32_t&>(givenFloatValue) >> 23) & 0xFF;
    uint32_t mantissa = reinterpret_cast<uint32_t&>(givenFloatValue) & 0x007FFFFF;
    cout<< " the sign bit is : " << static_cast<int>(signBit) << endl;
    cout<< " the exponent  is : " << static_cast<int>(exponent)<<endl;
    cout<< " the mantisssa is : " << mantissa<<endl;
}

int main()
{
    cout<<"Hi , i am subhash ."<<endl;
    cout<<"please enter the float value you want to convert into binary format : "<<endl;
    cin>>givenFloatValue;

    uint32_t binaryRepresentation = static_cast<uint32_t>(givenFloatValue);

    cout << "Binary representation of " << givenFloatValue << " is: 0x" << hex << binaryRepresentation << endl;

    cout<<"now find the mantissa , exponent and sign bit o the given float value" <<endl; 

    findSignExponentMantissa(givenFloatValue);

    return 0;


}

/* Notes 

Float to Binary (IEEE-754): Revision Notes
Subhash · embedded C++ interview practice
1. The three boxes
A 32-bit float is stored as sign, exponent and mantissa.
bit:  31 | 30 ........ 23 | 22 ................. 0
       S |    exponent    |        mantissa
     1 bit     8 bits              23 bits
For normal numbers: value = (-1)^S × 1.M × 2^(E - 127)
2. Conversion steps (12.5)
Step 1  Sign       positive -> 0
Step 2  Binary     12.5 = 1100.1
Step 3  Normalise  1.1001 x 2^3
Step 4  Exponent   3 + 127 = 130 = 10000010
Step 5  Mantissa   drop "1.", pad zeros on the right

0 10000010 10010000000000000000000  =  0x41480000
Why add 127? The exponent can be negative, but the stored field is unsigned. The 127 offset is called the bias.
Why drop the leading 1? A normal binary number always starts with 1., so it need not be stored. This gives 24 bits of precision from 23 stored bits. Zero and subnormals (exponent field 0) have no hidden 1.
3. Worked example: -5.75
-5.75 = -101.11 = -1.0111 x 2^2
sign = 1,  exponent = 129,  mantissa = 0111 + 19 zeros

1100 0000 1011 1000 0000 0000 0000 0000
  C    0    B    8    0    0    0    0    ->  0xC0B80000
4. Reverse direction: 0x40200000
0 | 10000000 | 01000000000000000000000
sign = +,  exponent = 128 - 127 = 1,  significand = 1.01
1.01 x 2^1 = 10.1 (binary) = 2.5 (decimal)
5. Keeping the value vs keeping the bits
1234.0f -- static_cast<uint32_t> --> 0x000004D2  (value)
1234.0f -- memcpy ----------------> 0x449A4000  (bits)
A negative value such as -5.75f converted with static_cast<uint32_t> is undefined behaviour. Reading a float through a reinterpret_cast integer pointer or reference is also undefined (strict aliasing). Use memcpy, or std::bit_cast in C++20.
6. Code
#include <cstdint>
#include <cstring>
#include <iostream>

int main()
{
    float value{};
    std::cin >> value;

    std::uint32_t bits{0};
    static_assert(sizeof(bits) == sizeof(value));
    std::memcpy(&bits, &value, sizeof(value));

    std::uint32_t sign     = bits >> 31;
    std::uint32_t exponent = (bits >> 23) & 0xFFu;
    std::uint32_t mantissa = bits & 0x007FFFFFu;

    std::cout << "bits: 0x" << std::hex << bits << '\n'
              << "sign: " << std::dec << sign << '\n'
              << "exponent: " << exponent << '\n'
              << "mantissa: 0x" << std::hex << mantissa << '\n';
}
7. Traps to remember
• std::hex stays on until you switch back with std::dec. That is why 137 printed as 89.
• A uint8_t prints as a character unless you cast it to an integer.
• -0.0f == 0.0f is true, but the sign bit of -0 is 1.
• To detect +0 or -0, ignore the sign bit: (bits & 0x7FFFFFFFu) == 0.
8. Self-test
1.  Convert 0.5 and -10.25 to IEEE-754 hex.
2.  Decode 0x3FC00000.
3.  Why is the bias needed?
Answers: 1) 0x3F000000, 0xC1240000  2) 1.5  3) See section 2.

*/