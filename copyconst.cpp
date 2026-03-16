#include<iostream>
using namespace std;


class Number{
    int a;
    public:
        Number(){
            a = 0;
        };//default constructor needed
        Number(int x){
            a=x;
        }
        //copy const
        //when no copy constructor is found ,the complier supplies its own copy constructor 
        //no error even if this is commented out
        Number(Number &obj){ //give refernce to itself obj
            cout<<"copy const called"<<endl;
            a=obj.a;
        }
        void display() {
            cout<<"the number for this obj is "<<a<<endl;
        }
};

int main(){
    Number x,y,z(45),z2;
    x.display();//take value a=0
    z.display();//takes default value 45
    //creating COPY constructor st z1 exactly resembles z or y or x
    Number z1(x); //copy const invoked
    z1.display();//0
    //Number z2(z);
    //z2.display();//45
    z2=z;//copy constructor not invoked ->cause z2 already made and nwo assigned another obj 
    Number z3=z;//copy const INVOKED=>made in this line
    z3.display();//45

    return 0;
}
