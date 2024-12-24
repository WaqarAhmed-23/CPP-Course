#include <iostream>
using namespace std;
// ********Swaping with friend function using derefrencing ********
class c2;//Ths is called forward declaration.

class c1
{
private:
    int Val_1;
    friend void Exchange_Val(c1 & x,c2 & y);
public:
    void Set_val_1(int a){
        Val_1 = a;
    }
    void Print_Val_1(void){
        cout<<Val_1<<endl;
    }
};

class c2
{
private:
    int Val_2;
public:
    void Set_val_2(int a){
        Val_2 = a;
    }
    void Print_Val_2(void){
        cout<<Val_2<<endl;
    }
    friend void Exchange_Val(c1 & x,c2 & y);
};
void Exchange_Val(c1 & x,c2 & y){//This called swaping using derefrencing.
    int temp = x.Val_1;
    x.Val_1 = y.Val_2;
    y.Val_2 = temp;

}
int main(){
    c1 oc1;
    c2 oc2;
    oc1.Set_val_1(25);
    oc2.Set_val_2(50);
    Exchange_Val(oc1,oc2);
    cout<<"The value of c1 after exchange becomes:";
    oc1.Print_Val_1();
    cout<<"The value of c2 after exchange becomes:";
    oc2.Print_Val_2();
    return 0;
}