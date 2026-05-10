#include<iostream> 
using namespace std;  
class Vehicle { 
  public: 
    Vehicle() 
    { 
      cout << "This is a Vehicle\n"; 
    } 
};  
class Car : public Vehicle { 
   //cout <<"i am jay\n";
  
}; 
   
int main() 
{    
    Car obj; 
    return 0; 
} 