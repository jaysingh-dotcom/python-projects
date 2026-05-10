//wap to print 30% of sum
#include<iostream>
using namespace std;
int main()
{
    int a,b,x,y,sum,prod;

    cout<<"enter a no:";
    cin<<a;

    cout<<"enter second number:";
    cin<<b;

    x=(30*a)/100;
    cout<<"30 percent of a is"<<x<<endl;
 
    y=(30*a)/100;
    cout<<"30 percent of b is"<<y<<endl;

    sum=x+y;
    prod=x*y;
    cout<<"sum of x and y is"<<sum<<endl;
    cout<<"product of x and y is"<<prod<<endl;

}
