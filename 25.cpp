#include<iostream>
using namespace std;

//FORWARD declaration
class complex;//guarantee presence of class complex

class Calculator{
    public:
        int add(int a,int b){
            return (a+b);
        }
        //only declaration
        int sumRealComplex(complex ,complex );
           // return(o1.a + o2.a);
        
};

class complex{
    int a;
    int b;
    //permission to non member function belonging in other class
    friend int Calculator :: sumRealComplex(complex ,complex );
    //ALITER: declare the entire calculator class as friend
    //friend class Calculator;//every function in class given permission to access private data
    public:
        void setData(int v1,int v2){
            //assigns a and b(cant be accessed directly(pri))the values to the values set by setData
            a = v1;
            b = v2;

        }
        //method
        void setDataBySum(complex o1,complex o2){ //using complex class ka object
            
            a = o1.a + o2.a;
            b = o1.b + o2.b;
        }
        //FRIEND FUNCTION
        //giving persmission to access to non member function-sumComplex->allowed to do anything with private
        //can be declared in private or public sections of class

        friend complex sumComplex(complex o1,complex o2);

        void print(){
            cout<<"complex no is "<<a<<"+i"<<b<<endl;
        }
};
//outer function after getting friend permission
//since not in scope->cannot be called from the obj of tht class. c1.sumComplex()=>INVALID
//can be invoked without the help of any object
complex sumComplex(complex o1,complex o2){
    complex o3;
    o3.setData((o1.a + o2.a),(o1.b + o2.b));

    return o3;
}
//defination here
int Calculator :: sumRealComplex(complex o1,complex o2){
    return(o1.a + o2.a);
}

int main(){
    complex c1,c2,c3;//complex class ke objects
    c1.setData(1,2);
    c1.print();

    c2.setData(3,4);
    c2.print();

    c3.setDataBySum(c1,c2);
    c3.print();
    return 0;
}