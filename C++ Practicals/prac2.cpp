#include <iostream>
using namespace std;
class employee
{
private:
    int a, b, c, d;

public:
    int e;
    void setData(int a1, int b1, int c1, int d1);
    void getData()
    {
        cout << "The value of a is:" << a << endl;
        cout << "The value of b is:" << b << endl;
        cout << "The value of c is:" << c << endl;
        cout << "The value of d is:" << d << endl;
        cout << "The value of e is:" << e << endl;
    }
    void impli_data();
};
void employee ::setData(int a1, int b1, int c1, int d1)
{
    a = a1;
    b = b1;
    c = c1;
    d = d1;
}
void employee ::impli_data()
{
  setData(23, 24, 30, 40);//This is called nesting of member function.
    if (a <= 23)
    {
        a = 33;
    }
   
}
int main()
{
    employee waqar;
    waqar.impli_data();
    waqar.e = 500;
    waqar.getData();

    return 0;
}