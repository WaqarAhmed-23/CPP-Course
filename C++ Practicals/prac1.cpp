#include <iostream>
using namespace std;
class alfa
{
private:
    int a, b, c;

public:
    int d, e, f;
    void set_data(int a, int b, int c);
    void get_dta()
    {
        cout << "The value of a is:" << a << endl;
        cout << "The value of b is:" << b << endl;
        cout << "The value of c is:" << c << endl;
        cout << "The value of d is:" << d << endl;
        cout << "The value of e is:" << e << endl;
    }
};
void alfa ::set_data(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}
int main()
{
    alfa b;
    b.set_data(23, 26, 30);
    b.d = 180;
    b.e = 120;
    b.f = 100;
    b.get_dta();
    return 0;
}