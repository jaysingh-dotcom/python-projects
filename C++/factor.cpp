#include<iostream>
using namespace std;
int main()
{
    int n,i,c=0;
    cout<<"enter a number:";
    cin>>n;
    for ( i = 0; i<=n; i+1)
    {
        if(n%i==0)
            cout<<i<<" ";
        
    }

    
}