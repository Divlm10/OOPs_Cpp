#include<iostream>
using namespace std;

class Employee{
    //by default private:
    int id;
    //int cnt;
    static int cnt; //cant declare cnt=100 here

    public:
        void setData(void){
            cout<<"enter id "<<endl;
            cin>>id;
            cnt++;
        }
        void getData(void){
            cout<<"the id is "<<id<<" and this is employee no "<<cnt<<endl;
        }
        //static function->has access to only other static functions and variables 
        static void getCount(void){
            //cout<<id;//will throw error as id not static
            cout<<"The value of count is "<<cnt<<endl;
        }
};

//declaring static variable(out of class) =>takes memory once and keeps updating (one copy)
//shared by all employee objects
int Employee :: cnt=100; //by default value is=0

int main(){
    Employee nigga,rohan;//creating object of class Employee
    // nigga.id=1;
    // nigga.cnt=1; cant do these as id, cnt are private

    nigga.setData();
    nigga.getData();
    //static method called
    Employee :: getCount();

    rohan.setData();
    rohan.getData();

    Employee :: getCount();

    return 0;
}
