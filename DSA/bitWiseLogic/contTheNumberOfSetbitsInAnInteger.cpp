#include<iostream>
#include<cstdint>
using namespace std;

uint32_t givenInt = 0;
int main()
{
    cout<<"please enter the value in between 1 and 4294967295 : "<<endl;
    cin>>givenInt;
    uint32_t temp = givenInt;
    int count = 0;
    while(temp!=0)
    {
        temp = temp & (temp-1);
        count++;
    }
    cout<<"The number of set bits in "<<givenInt<<" is "<<count<<endl;
    cout<<"alternatively i am doing th fetching o the set bits and counting the number of bits "<<endl;
    int localcount = 0;
    for(int i =0 ; i <32 ; i++)
    {
        if(givenInt & (1<<i))
        {
            localcount++;
        }
    }
    cout<<"The number of set bits in "<<givenInt<<" is "<<localcount<<endl;
    return 0;
}
/*

notes 

Sign bit and two’s complement
Revision notes, 28 December 2026
What the first bit means
C++ uses two’s complement: in 8 bits, the first bit is worth -128, not just a minus sign.
bit values:          128   64   32   16    8    4    2    1
pattern:               1    0    1    0    1    1    0    0

unsigned:            128       + 32      + 8  + 4        = 172
sign-magnitude:        -         32      + 8  + 4        = -44   (not what C++ does)
two's complement:   -128       + 32      + 8  + 4        = -84
Making a negative number
Flip all the bits, then add 1.
 44       = 00101100
 flip     = 11010011
 add 1    = 11010100   -> -44
Reading a negative number (8 bits)
unsigned:   0  1  ...  127 |  128   129  ...  212  ...  254  255
signed:     0  1  ...  127 | -128  -127  ...  -44  ...   -2   -1
If the first bit is 1, use any of these:
• Unsigned value - 256: 212 - 256 = -44.
• First bit as -128, add the rest: -128 + 64 + 16 + 4 = -44.
• Flip, add 1, put a minus sign in front.
Why it is designed this way
Ordinary addition works, and there is only one zero.
   00101100     44
 + 11010100    -44
 ----------
 1 00000000      0   (the 9th bit is dropped)
Right shift
     unsigned (fills 0)        signed, negative (fills 1)

          10101100                  10101100   -84
          01010110                  11010110   -42
          00101011                  11101011   -21
          ...                       ...
          00000001                  11111111    -1
          00000000  stops           11111111    -1   stuck
So while (n != 0) never stops for a negative n. To count set bits, convert to unsigned first. The sign bit is a real set bit, so count it.
uint8_t u = static_cast<uint8_t>(n);
Test yourself
1.  What is 11111011 as a signed 8-bit value?
2.  How is -5 written in 8 bits?
Answers: 1. -5. 2. 11111011.


*/