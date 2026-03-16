#include<iostream>
using namespace std;
//VIRTUAL FUNCTIONS(runtime compilation polymorphism)
class BaseClass{
    public:
        int var_base=1;
        //runs display() of derived class if same name when obj of base class pointer points to derived class obk
        virtual void display(){
            cout<<"1 Dispalying Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
            int var_derived=2;
            void display(){
                cout<<"2 Dispalying Base class variable var_base "<<var_base<<endl;
                cout<<"2 Dispalying Derived class variable var_derived "<<var_derived<<endl;
            }
};

int main(){
    //DECIDED ON RUNTIME
    BaseClass * base_class_pointer;//points to the add of baseclass object
    BaseClass obj_base;
    DerivedClass obj_derived;
    base_class_pointer = &obj_derived; // Pointing base class pointer to derived class=LEGAL
    
    base_class_pointer->display();//base class display(default behavior)

    return 0;
}
/*RULES for VIRTUAL FUNCTIONS
-cannot be static
-they are accessed using obj pointers
-functions can be a friend of another class
-a function in base class might not be used
-if a virtual function defined in a base class,=>no need to redefine it in derived class again(if not found in derived class=>runs base class function)
*/