#include<iostream>
#include<cstdint>
using namespace std;

int main()
{
    cout<<"here we are going to set , clear , toggle and check the nth bit of a given number using bitwise operators"<<endl;
    int option = 1;
    int givenNumber = 0;
    int shouldContinue = 1;
    cout<<" please enter the number you want to perform the operation on : "<<endl;
    cin>>givenNumber;

    while(option != 1 && option != 2 && option != 3 && option != 4)
    {
        cout<<" please enter the valid value from the above list : "<<endl;
        cin>>option;
    }
    
    while(shouldContinue)
    {
        cout<<" please enter the option you want to perform from the below list : "<<endl;
        cout<<"1. set the nth bit of a given number"<<endl;
        cout<<"2. clear the nth bit of a given number"<<endl;
        cout<<"3. toggle the nth bit of a given number"<<endl;
        cout<<"4. check the nth bit of a given number"<<endl;
        cin>>option;
        switch(option)
        {
            case 1:
            {
                cout<<" you have selected the option 1 : set the nth bit of a given number"<<endl;
                int n = 0;
                cout<<" please enter the value of n (0 to 31) : "<<endl;
                cin>>n;
                while(n < 0 || n > 31)
                {
                    cout<<" please enter the valid value of n (0 to 31) : "<<endl;
                    cin>>n;
                }
                int result = givenNumber | (1 << n);
                cout<<" the result after setting the "<<n<<"th bit of "<<givenNumber<<" is : "<<result<<endl;
                break;
            }
            case 2:
            {
                cout<<" you have selected the option 2 : clear the nth bit of a given number"<<endl;
                int n = 0;
                cout<<" please enter the value of n (0 to 31) : "<<endl;
                cin>>n;
                while(n < 0 || n > 31)
                {
                    cout<<" please enter the valid value of n (0 to 31) : "<<endl;
                    cin>>n;
                }
                int result = givenNumber & (~(1<<n));
                cout<<" the result after clearing the "<<n<<"th bit of "<<givenNumber<<" is : "<<result<<endl;
                break;
                break;
            }
            case 3:
            {
                cout<<" you have selected the option 3 : toggle the nth bit of a given number"<<endl;
                int n = 0 ;
                cout<<" please enter the value of n (0 to 31) : "<<endl; 
                cin>>n;
                while(n<0 || n>31)
                {
                    cout<<" please enter the valid value of n (0 to 31) : "<<endl;
                    cin>>n;
                }
                int result = givenNumber ^ (1<<n);
                cout<<" the result after toggling the "<<n<<"th bit of "<<givenNumber<<" is : "<<result<<endl;  

                break;
            }
            case 4:
            {
                cout<<" you have selected the option 4 : check the nth bit of a given number"<<endl;
                int n = 0 ;
                cout<<" please enter the value of n (0 to 31) : "<<endl; 
                cin>>n;
                while(n<0 || n>31)
                {
                    cout<<" please enter the valid value of n (0 to 31) : "<<endl;
                    cin>>n;
                }
                int result = (givenNumber >> n) & 1;
                cout<<" the result after checking the "<<n<<"th bit of "<<givenNumber<<" is : "<<result<<endl;  
                break;
            }
            default:
            {
                cout<<" please enter the valid value from the above list : "<<endl;
                cin>>option;
                break;
            }   
        }
        cout<<" do you want to continue (1 for yes , 0 for no) : "<<endl;
        cin>>shouldContinue;
    }
    

    return 0;
}