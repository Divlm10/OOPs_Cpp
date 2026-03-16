#include <iostream>
using namespace std;

// Base Class
class Employee
{
public:
    int id;//need to be public to be inherited
    float salary;
    Employee(int inpId)
    {
        id = inpId;
        salary = 34.0;
    }
    Employee() {} //default const
};

//  // Derived Class syntax
// class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
// {
//     class members/methods/etc...
// }

//Note:

// Default visibility mode is private
// Public Visibility Mode: Public members of the base class becomes Public members of the derived class
// Private Visibility Mode: Public members of the base class become private members of the derived class
// Private members are never inherited

//derived
class Programmer : public Employee{
    public:
        Programmer(int inpId){
            id= inpId;
        }
        int lang=9;
        void getData(){
            cout<<id<<endl;
        }
};

int main(){
    Employee harry(1),rohan(2);
    cout<<harry.salary<<endl;   
    cout<<rohan.salary<<endl;
    
    Programmer skillF(11);//obj of classs programmer
    cout<<skillF.lang<<endl;
    cout<<skillF.id<<endl;//make visibility public
    skillF.getData();
    return 0;
}
