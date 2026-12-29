#include<iostream>
#include<cstdint>
using namespace std;

int main()
{
    uint32_t n;
    cout<<"please enter the vale you want to reverse "<<endl;
    cin>>n;
    uint32_t rev=0;
    // attempt 1st
    // for(int i=31;i>=0;i--)
    // {
    //     if(((1U<<i) & n) != 0)
    //     {
    //         uint32_t var = 31 - i;
    //         rev = (rev | (1U<<var)); 
    //     }
    // }
    // attempt 2
    for(uint32_t i =0 ; i<=31 ; i++)
    {
    rev = rev<<1U | (( n>>i)& 1U);
    }
    // attempt 3 

    cout<<"the reversed value is : "<< hex<< rev << endl;

    return 0;
}