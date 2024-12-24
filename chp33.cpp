#include <iostream>
using namespace std;
// ********Constructor********
class complex
{
private:
    int a, b;

public:
    // Creating a Constructor
    // Constructor is a special member function with the same name as of the class.
    // It is used to initialize the objects of its class
    // It is automatically invoked(Called) whenever an object is created
    complex();//Constructor declaration. 
    void Print_Complex()
    {
        cout << "Your Complex number is:" << a << " + " << b << "i" << endl;
    }
};
complex :: complex()//-->This is a default constructor as it takes no perameters.
{
    a = 30;
    b = 70;
    cout<<"Hello world"<<endl;
}
int main()
{
    complex c1, c2, c3;
    c1.Print_Complex();
    c2.Print_Complex();
    c3.Print_Complex();
    return 0;
}
/*  ********Characteristics of constructor********
    1st--> A constructor should be declared in the public section of the class
    2nd-->They are automatically invoked whenever the object is created
    3rd-->They cannot return values and do not have return types
    4th-->It can have default arguments for ex:complex :: complex(int a =3 etc..)
    5th-->We cannot refer to their address */