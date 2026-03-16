#include <iostream>
using namespace std;

class Base
{
    protected:
        //private data that can be INHERITED
        int a;
    private:
        int b;//cant be inherited
    public:

};

/*for a protected member
                         Public Derivation      	Private Derivation    	    Protected Derivation
Private members           	Not Inherited              	Not Inherited              	Not Inherited              
Protected members          	  Protected                   Private                 	Protected                    
Public members           	Public	Private               private                      Protected                 
*/

class Derived : protected Base{

};

int main(){
    Base b;
    Derived d;
    // cout<<b.a;//cant access
    // cout<<d.a;//will not work since a is protected in both base as well as derived class

    return 0;
}