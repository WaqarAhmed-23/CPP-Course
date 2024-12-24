#include <iostream>
using namespace std;
// ********Friend Classes & Member Friend Functions********
class Complex;// This is called forward declaration

class Calculator
{
public:
    int Add(int a, int b){
        return (a + b);
    }
    int SumRealComplex(Complex,Complex);
    int SumComComplex(Complex,Complex);
};

class Complex
{
private:
    int a,b;
    /* Indiviually declaring function as friends & These functions are friend of a another class which is Calculator */
    // friend int Calculator :: SumRealComplex(Complex o1,Complex o2);
    // friend int Calculator :: SumComComplex(Complex o1,Complex o2);

    // Aliter:Declaring the entire calculator class as a friend.
    friend class Calculator;

public:
    void Set_Num(int n1 ,int n2){
        a = n1;
        b = n2;
    }
    void Print_Num(){
        cout<<"Your Complex number is:"<<a<<" + "<<b<<"i"<<endl;
    }
};

int Calculator :: SumRealComplex(Complex o1,Complex o2){
        return (o1.a + o2.a);
    }

int Calculator :: SumComComplex(Complex o1,Complex o2){
        return (o1.b + o2.b);
    }

int main(){
    Complex o1,o2;
    o1.Set_Num(1,7);
    o1.Print_Num();
    o2.Set_Num(5,4);
    o2.Print_Num();
    Calculator calc;
    int res = calc.SumRealComplex(o1, o2);
    cout<<"The sum of real part o1 & o2 is:"<<res<<endl;
    int res_Comp = calc.SumComComplex(o1, o2);
    cout<<"The sum of real part o1 & o2 is:"<<res_Comp<<endl;
    return 0;
}