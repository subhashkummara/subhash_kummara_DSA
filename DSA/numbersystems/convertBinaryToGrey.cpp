#include<iostream>
#include<cstdint>

using namespace std;
/*
given nunmber:

         1011   -> x
         0101   -> x>1
         ----
         1110    -> grey value
*/
int main()
{
    uint8_t var = 0;
    cout<<" please enter the values in between 0 and 255"<<endl;
    var = 4;
    uint8_t grey = 0;
    cout<<" Binary of "<<var<<" is : ";
    for(int i = 7 ; i >= 0 ; i--)
    {
        cout<<((var >> i) & 1);
    }

    grey = var ^ (var >> 1);
    cout<<" th grey value of " <<(int)var<<" is : "<<(int)grey<<endl;

    for(int i = 7 ; i>=0 ; i--)
    {
        cout<<((grey >> i) & 1);
    }
    cout<<endl;
    return 0;
}