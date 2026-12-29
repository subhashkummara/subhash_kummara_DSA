#include<iostream>
#include<cstdint>
using namespace std;

uint32_t givenNumber = 0;
int main()
{
    bool isPrime = true;
    cout<<"please Enter the value in betwenn range from 0 to 2 power 32 "<<endl;
    cin>>givenNumber;
    while(givenNumber<0 | givenNumber>((1U<<31) - 1))
    {
        cout<<" you hve entered the invalid value , please enter the valid value "<<endl;
        cin.clear();
        cin.ignore();
        cin>>givenNumber;
    }
    // we have to find the factor other than 1 and itself as the factor for this nmber 
    // first pt filer for the values less than 2 
    if(givenNumber < 2 )
    {
        cout<<" there is a prime nmber less than 2 "<< endl;
        isPrime = false;
    }
    else
    {
        for(int checkVar = 2 ; checkVar<= givenNumber/checkVar; checkVar++)
        {
            if(givenNumber%checkVar == 0)
            {
                isPrime = false;
                break;
            }
        }
        

    }
    if(isPrime == true)
    cout<< " the given number is a prime"<<endl;
    else
    cout<< " the given number is not a prime"<<endl;
    return 0;
}    // see the prime is calculated using simple logic 
