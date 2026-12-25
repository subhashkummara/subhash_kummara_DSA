#include<iostream>
#include<cstdint>
using namespace std;

uint8_t g_array[8] = {1,0,1,0,0,0,0,0};


uint8_t convertBinaryToDecimal(void)
{
    uint8_t var = 0;
    for(int i = 0 ; i<8 ; i++)
    {
        var += g_array[i]*(1U << i);
    }
    return var;
}
int main()
{
    int var = convertBinaryToDecimal();
    cout<<"the value of the binary value is : "<<var <<"value"<<endl;
    return 0;
}