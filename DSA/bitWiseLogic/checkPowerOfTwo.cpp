#include<iostream>
#include<cstdint>
using namespace std;

int main()
{
    uint32_t n;
    cin>>n;
    if(n!=1 && n && !(n & (n - 1)))
        cout<<"Yes it is a power of two";
    else
        cout<<"No";
    return 0;
}