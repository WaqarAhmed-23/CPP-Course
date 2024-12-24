#include <iostream>
using namespace std;
// ********Passing objects as function arguments********
class complex
{
private:
    int a;
    int b;
public:
    void set_Data(int v1, int v2){
        a = v1;
        b = v2;
    }
    void get_DataBySum(complex o1, complex o2){//These are objects of class complex 
        a = o1.a + o2.a;
        b = o1.b + o2.b;
    }
    void print_Data(){
        cout<<"your complex number is:"<<a<<"+"<<b<<"i"<<endl;
    }
};
int main(){
    complex c1,c2,c3;
    c1.set_Data(1,2);
    c1.print_Data();

    c2.set_Data(3,4);
    c2.print_Data();

    c3.get_DataBySum(c1,c2);
    c3.print_Data();
    return 0;
}