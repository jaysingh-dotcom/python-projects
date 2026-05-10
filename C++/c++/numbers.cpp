// printing number from a to b
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter the start number:";
    cin>>a;
    cout<<"enter the end number:";
    cin>>b;

    if(a>b)
        cout<<"start value cannot be greater than end value";
    else    
        {
            for (int i = a; i<=b; i++)
                cout<<i<<" ";
            
        }

}
