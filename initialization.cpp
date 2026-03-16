#include<iostream>
using namespace std;

/*syntax
constructor (argument-list) : initialization-section
{
    assignment + otheer code;
}
*/

class Test{
    int a;//a declared before b
    int b;
    public:
        //Test(int i,int j) : a(i),b(i){ //intialization section
        // Test(int i,int j) : a(i),b(i+j){
        // Test(int i,int j) : a(i),b(2*(i+j)){
        // Test(int i,int j) : a(i),b(a+j){
        // Test(int i,int j) : b(j),a(i+b){//a gets garbage value=>a is declared (intialized) first
        Test(int i,int j) : a(i){
            // a=i; with b=j
            b=j;//also works (with just b)
            cout<<"constructor executed"<<endl;
            cout<<"value of b is "<<b<<endl;
            cout<<"value of a is "<<a<<endl;

        }
};

int main(){
    Test t(4,6);


    return 0;
}