/******************************************************************************

                              Online C++ Debugger.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Debug" button to debug it.

*******************************************************************************/

#include <iostream>
#include <cstdint>

using namespace std;
uint8_t g_array[8];
/*void converttobinary(uint8_t var)
{
    for(int i = 0 ; i<8; i++)
    {
        g_array[i] = var%2;
        var = var/2;
    }
}*/
void converttobinary(int8_t var)
{
    for(int i = 7 ; i>=0 ; i--)
    {
        g_array[i] = var>>i & 0x01;
    }
    
}

int main()
{
    uint8_t var = 15;
    converttobinary(var);
    cout<<"the value in the binary is : "<<endl;
    for(int i = 7 ; i >=0 ; i--)
    {
        cout<<static_cast<int>(g_array[i]);
    }
    

    return 0;
}