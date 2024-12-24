#include <iostream>
using namespace std;
/* Complex Number:
    1  4i
    5  8i
   -------
   6   12i */
class Complex
{
private:
    int a, b;
public:
    friend Complex Sum_Complex(Complex o1, Complex o2); // This is called friend function.
    void SetNumber(int s1, int s2)
    {
        a = s1;
        b = s2;
    }
    void Print_num()
    {
        cout << "The complex number is:" << a << " + " << b << "i" << endl;
    }
};
Complex Sum_Complex(Complex o1, Complex o2)
{
    Complex o3;
    o3.SetNumber((o1.a + o2.a), (o1.b + o2.b));
    return o3;
}
int main()
{
    Complex c1, c2, sum;
    c1.SetNumber(1, 4);
    c1.Print_num();
    c2.SetNumber(5, 8);
    c2.Print_num();
    sum = Sum_Complex(c1, c2);
    sum.Print_num();
    return 0;
}
/* Properties of friend functions
1. Not in the scope of class
2. since it is not in the scope of the class, it cannot be called from the object of that class. c1.sumComplex() == Invalid
3. Can be invoked without the help of any object
4. Usually contans the objects as arguments
5. Can be declared inside public or private section of the class
6. It cannot access the members directly by their names and need object_name.member_name to access any member.
*/ 