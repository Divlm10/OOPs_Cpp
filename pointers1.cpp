#include<iostream>
using namespace std;

int main(){
    // Basic Example
    int a = 4;
    int* ptr = &a; //pointer to address of a
    cout<<"The value of a is "<<*(ptr)<<endl; //dereference ptr=> getting value from address
    
    //new keyword
    int *p=new int(48);
    // float *p=new float(48.34);
    cout<<"The value at address p is "<< *(p) << endl;

    //dynamically allocate array
     int *arr = new int[3];
    arr[0] = 10;
    *(arr+1) = 20;//alternative 
    arr[2] = 30;

    //delete operator
    // delete arr;//contigous block of memory freed => 0,1,2 get garbage value 
    // delete[]  arr;//delete entire block (dynamically free array)

    cout << "The value of arr[0] is " << arr[0] << endl;
    cout << "The value of arr[1] is " << arr[1] << endl;
    cout << "The value of arr[2] is " << arr[2] << endl;

    

    return 0;
}