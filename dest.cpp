#include<iostream>
using namespace std;

//DESTRUCTOR->never takes an argument nor does it return any value
//to make constructor free up the memory allocated to it dynamically when deleting it 
 //called when compiler realizes there is no need for the obj further
int cnt=0;//global variable
class num{
    public:
        num(){
            cnt++;
            cout<<"this is the time when const is called for obj no"<<cnt<<endl;
        }
        
        //destructor
        ~num(){
            cout<<"time when destructor is called"<<cnt<<endl;
            cnt--;
        }
};

int main(){
    cout<<"main function"<<endl;
    cout<<"creating first obj n1"<<endl;
    num n1;
    //constuctor called here for n1

    //BLOCK
    {   
        cout<<"entering block"<<endl;
        cout<<"creating 2 more objs"<<endl;
        //constructor called for n2 and n3
        num n2,n3;
        cout<<"exiting block"<<endl;
        //destructor called after exiting block for n3 and n2
    }
    cout<<"back to main"<<endl;
    //no dest called for n1
    return 0;
}