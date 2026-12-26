#include<iostream>
#include<cstdint>
using namespace std;

// withou sing %x

uint8_t var = 171;
char newvar1 = {0};
char newvar2 = {0};
char newvar3 = {0};

char checkHex( int temp)
{
    char returnvar = {0};
    switch(temp)
    {
        case 0:
            returnvar = '0';
            break;
        case 1:
            returnvar = '1';
            break;
        case 2:
            returnvar = '2';
            break;
        case 3:
            returnvar = '3';
            break;
        case 4:
            returnvar = '4';
            break;
        case 5:
            returnvar = '5';
            break;
        case 6:
            returnvar = '6';
            break;
        case 7:
            returnvar = '7';
            break;
        case 8:
            returnvar = '8';
            break;
        case 9:
            returnvar = '9';
            break;
        case 10:
            returnvar = 'A';
            break;
        case 11:
            returnvar = 'B';
            break;
        case 12:
            returnvar = 'C';
            break;
        case 13:
            returnvar = 'D';
            break;
        case 14:
            returnvar = 'E';
            break;
        case 15:
            returnvar = 'F';
            break;
        default:
            returnvar = '0';
            cout<<"please enter a valid number between 0 and 15"<<endl;
            break;
    }

    return returnvar;
}

int main()
{
    newvar1 = checkHex(var & 0x7);
    newvar2 = checkHex((var>>3) & 0x7);
    newvar3 = checkHex((var>>6) & 0x7);
    cout<<" the value of the decimal number in octal is : " <<newvar3 << newvar2 << newvar1 << endl;
    return 0;
}