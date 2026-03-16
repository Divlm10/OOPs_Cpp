#include <iostream>
using namespace std;

class Base
{
    int data1; // private by default and is not inheritable
public:
    int data2;
    //public methods to be derived
    void setData();
    int getData1();
    int getData2();
};

//method defination
void Base ::setData(void)
{
    data1 = 10;
    data2 = 20;
}

int Base::getData1()
{
    return data1;
}

int Base::getData2()
{
    return data2;
}

class Derived : private Base{  //PRIVATE
    int data3;
    public:
    //additional methods
        void process();
        void display();
};

void Derived :: process(){
    //call private function within class
    setData();
    data3 = data2*getData1();
}

void Derived :: display(){
    cout<<"value of data 1 is "<<getData1()<<endl;
    cout<<"value of data 2 is "<<data2<<endl;
    cout<<"value of data 1 is "<<data3<<endl;

}

int main(){
    Derived der;
    //der.setData();/cant be called outside as it is now privatized
    der.process();
    der.display();

    return 0;
}