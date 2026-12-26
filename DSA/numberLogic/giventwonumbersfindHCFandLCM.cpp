#include<iostream>
#include<cstdint>
using namespace std;
uint8_t var1 = 172;
uint8_t var2 = 1;
uint8_t findmin(uint8_t var1, uint8_t var2)
{
    if(var1 < var2)
    {
        return var1;
    }
    else
    {
        return var2;
    }
}
uint8_t findmax(uint8_t var1 , uint8_t var2)
{
    if(var1 > var2)
    {
        return var1;
    }
    else
    {
        return var2;
    }
}
uint8_t findHCF(uint8_t min , uint8_t max )
{
    uint8_t divisor = min ;
    uint8_t dividand = max;
    uint8_t remainder = 1;
    while(remainder !=0)
    {
        remainder = dividand % divisor;
        if(remainder == 0)
        {
            break;
        }
        dividand = divisor;
        divisor = remainder;
    }
    return divisor;
}

int main()
{
    uint8_t min ;
    uint8_t max;
    min = findmin(var1,var2);
    max = findmax(var1,var2);
    if(min == 0 || max == 0)
    {
        cout<<"HCF and LCM is not possible for 0"<<endl;
        return 0;
    }

    // find now HCF 
    uint8_t hcf = 1;
    hcf = findHCF(min, max);

    uint32_t lcm = (var1 * var2)/hcf;

    cout<<"HCF of "<<(int)var1<<" and "<<(int)var2<<" is : "<<(int)hcf<<endl;
    cout<<"LCM of "<<(int)var1<<" and "<<(int)var2<<" is : "<<(int)lcm<<endl;

    return 0;
}

/*
explntion 
18 , 12


GCF * LCF  = 18 * 12 


GCD ? 

   12 ) 18 ( 1
        12
		---
		6 
	
	(12, 6)

    6 ) 12  ( 2
	    12
		---
		0
		
	
	( 6 , 0) 
	
	
	remainder -> 0  --> 6 ->HCF 
	
	

 120 , 111
 
 
       111 ) 120 ( 1
	         111
			 ---
			 9
		
		(111 , 9)
		
		
		9) 111 ( 12
		   118
		   ---
		   3
		(3 , 9)
		
		3) 9 ( 3
		   9 
		   ---
		   0
		(3,0)
		
		3--> HCF 
		
		
pseudo code :

find min:
set divisor as min ;
set divdand as max ;
find remainder ; 
chec if divisor is equal to zero ;
if reminder is 0 , set Divisor  as HCF ;
if not , contiue ;
set dividand as diviser;
set divisor as remainder ;
find remainder;
chec if divisor is equal to zero ;
if reminder is 0 , set Divisor  as HCF ;

*/