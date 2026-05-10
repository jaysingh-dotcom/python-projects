#include<iostream>
using namespace std;
int main()
{
 
 int units;
 double charge;

 cout<<"enter units consumed:";
 cin>>units;

 if(units<=200)
    charge=300+units*3.50;

 else if(units<=500)
    charge=300+ (200*3.50)+(units - 200)*5;

else
    charge=300+ (200*3.50)+(300*5)+(units - 500)*7;
    

if(units<=1000)
    charge=300+units*3.50;

cout<<"charge payable is:"<<charge;
}