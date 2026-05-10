//wap to print all even num. b/w two given no
#include<iostream>
using namespace std;
int main()
{
    int i,a,b;

    cout<<"enter a number:";
    cin>>a;
    cout<<"enter a number:";
    cin>>b;

    if(a>b)
        cout<<"start value cannot be greater than end value:";

    else
    {
        if(a%2==1)
            a=a+1;
        

        for ( i = a; i>= b; i=i+2)
            cout<<i<<" ";
    
    }   
}
