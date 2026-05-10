#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"\n enter the value of a";
    cin>>a;
    cout<<"\n enter the value of b";
    cin>>b;
    try
    {
        if(b!=0)
        {
            c=a/b;
            cout<<"\n division="<<c;
        }
        else{
            throw(b);
        }
    }
    catch(int b)
    {
        cout<<"divided by"<<b;
    }
    return 0;
    

}