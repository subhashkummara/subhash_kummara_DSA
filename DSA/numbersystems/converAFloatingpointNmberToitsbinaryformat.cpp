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