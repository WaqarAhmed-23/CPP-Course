#include <iostream>
using namespace std;
class Complex
{
private:
    int a;
    int b;
    friend Complex Sum_Comp(Complex o1,Complex o2);
public:
    void Set_Num(int i1,int i2){
        a = i1;
        b = i2;    
    }
    void Print_Num(){
        cout<<"Your Complex number is:"<<a<<" + "<<b<<"i"<<endl;
    }
};
Complex Sum_Comp(Complex o1, Complex o2){
    Complex o3;
    o3.Set_Num((o1.a + o2.a),(o1.b + o2.b));
    return o3;
}
int main(){
    Complex c1,c2,sum;
    c1.Set_Num(4,8);
    c1.Print_Num();

    c2.Set_Num(4,4);
    c2.Print_Num();

    sum = Sum_Comp(c1,c2);
    sum.Print_Num();
    return 0;
}