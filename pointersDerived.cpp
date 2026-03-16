#include<iostream>
using namespace std;
class BaseClass{
    public:
        int var_base;
        void display(){
            cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
            int var_derived;
            void display(){
                cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
                cout<<"Dispalying Derived class variable var_derived "<<var_derived<<endl;
            }
};

int main(){
    //DECIDED ON RUNTIME
    BaseClass * base_class_pointer;//points to the add of baseclass object
    BaseClass obj_base;
    DerivedClass obj_derived;
    base_class_pointer = &obj_derived; // Pointing base class pointer to derived class=LEGAL
    //binds to base classs function  void display called, not of dervied=LATE BINDING

    base_class_pointer->var_base=33;//accessing baseclass variable
    // base_class_pointer->var_derived=45;//will throw an error
    base_class_pointer->display();//binding with base class display()

    DerivedClass * derived_class_pointer; 
    derived_class_pointer = &obj_derived;//pointing derived class pointer to derived class itself
    derived_class_pointer->var_derived=99;
    derived_class_pointer->var_base=989;
    derived_class_pointer->display();//binding with derived class display()

    return 0;
}
// Dispalying Base class variable var_base 33
// Dispalying Base class variable var_base 989
// Dispalying Derived class variable var_derived 99