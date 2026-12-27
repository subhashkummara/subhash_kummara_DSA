#include<iostream>
#include<cstdint>

uint32_t variable = 0x12345678;
uint16_t option = 0;
using namespace std;

uint32_t convertLittleEndianToBigEndian(uint32_t littleEndian)
{
    uint32_t bigEndian = ((littleEndian<<24) &0xFF000000) | (littleEndian<<8 & 0x00FF0000) | 
                           (littleEndian>>8 & 0x0000FF00) | ((littleEndian>> 24) & 0x000000FF);
    return bigEndian;
}
uint32_t convertBigEndianToLittleEndian(uint32_t bigEndian)
{
    uint32_t littleEndian = ((bigEndian<<24) &0xFF000000) | (bigEndian<<8 & 0x00FF0000) | 
                           (bigEndian>>8 & 0x0000FF00) | ((bigEndian>> 24) & 0x000000FF);
    return littleEndian;
}

int main()
{
    cout<<"Hi , i am subhash ."<<endl;
    cout<<"please enter the opton you want to perform from below list : "<<endl;
    cout<<"1. covert LittelEndian to Big Endian"<<endl;
    cout<<"2. Convert Big Endian to Little Endian"<<endl;

    cin>>option;
    while(option != 1 && option !=2)
    {
        cout<<" please enter the valid value from the above list : "<<endl;
        cin>>option;
    }
    switch (option)
    {
        case 1:
        {
            cout << "you have selected the opton 1 : covert LittelEndian to Big Endian" << endl;
            uint32_t bigEndian = convertLittleEndianToBigEndian(variable);
            cout << "Big Endian value: 0x" << hex << bigEndian << endl;
            break;
        }
        case 2:
        {
            cout << " you have selected the opton 2 : Convert Big Endian to Little Endian" << endl;
            uint32_t littleEndian = convertBigEndianToLittleEndian(variable);
            cout << "Little Endian value: 0x" << hex << littleEndian << endl;
            break;
        }
        default:
        {
            cout << " please enter the valid value from the above list : " << endl;
            cin >> option;
            break;
        }
    }

    return 0;
}