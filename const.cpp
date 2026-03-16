#include<iostream>
using namespace std;


class ComplexP{
    int a,b;
    public:
    ComplexP(int ,int );//for paramterized decalartion of int type

    //can have multiple constructors within a class with diff argeuments->consturctor OVERLOADING
    ComplexP(int );//if matches this
     void print(){
            cout<<"complex no is "<<a<<"+i"<<b<<endl;
        }
    
};

class Complex{
    int a,b;
    public:
    //CONSTRUCTOR
    //it is a special member function with the SAME NAME as of the class/(no return type)
    //automatically invoked when an obj is created
    //used to initialize objects of the class

    Complex(void); //constructor declaration
    
   
    
     void print(){
            cout<<"complex no is "<<a<<"+i"<<b<<endl;
        }
};
//defining
Complex :: Complex(void){ //this is a DEFUALT constructor ->as it takes no paramater
    a=10;
    b=0;
    //if these values not initialized=>by default complier allocates GARBAGE value
}

ComplexP :: ComplexP(int x,int y){ //PARAMTERIZED consturctor as it takes parameters
    a=x;
    b=y;
}

int main(){
    // Complex c,c2;
    // c.print();

    //implicit call
    ComplexP a(4,6);
    a.print();

    //explicit call
    ComplexP b= ComplexP(5,7);
    b.print();
    return 0;
}

//properties:
//should be declared in the PUBLIC seciton of class
//automatically invoked when obj created
//they cannot return values and do not have return types
//can have default arguments
//we cannot refer to their address