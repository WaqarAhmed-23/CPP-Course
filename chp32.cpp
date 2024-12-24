#include <iostream>
using namespace std;
// ********Swaping with friend function using derefrencing ********
class c2;
class c1
{
private:
    int val_1;
    friend void Exchange_val(c1 &,c2 &);
public:
    void In_data(int a){
        val_1 = a;
    }
    void display (){
        cout<<val_1<<endl;
    }
};

class c2
{
private:
    int val_2;
    friend void Exchange_val(c1 &,c2 &);
public:
    void In_data(int a){
        val_2 = a;
    } 
    void display(){
        cout<<val_2<<endl;
    }
};
/*  Trick to swap to numbers a & b:
    int temp = a;
    a = b;
    b = temp; */
void Exchange_val(c1 &x, c2 &y){
    int temp = x.val_1;
    x.val_1 = y.val_2;
    y.val_2 = temp;
}
int main(){
    c1 oc1;
    c2 oc2;
    oc1.In_data(34);
    oc2.In_data(35);
    Exchange_val(oc1,oc2);
    cout<<"The value of c1 after exchanging becomes:";
    oc1.display();
    cout<<"The value of c2 after exchanging becomes:";
    oc2.display();
    return 0;
}