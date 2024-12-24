#include <iostream>
using namespace std;
class employee{ // class is keyword
    private://Private can be accessed by any function of the class
        int a, b, c;
    public:
        int d, e;
    void setData(int a1,int b1, int c1);// Declaration
    void getData(){
        cout<<"The value of a is:"<<a<<endl;
        cout<<"The value of b is:"<<b<<endl;
        cout<<"The value of c is:"<<c<<endl;
        cout<<"The value of d is:"<<d<<endl;
        cout<<"The value of e is:"<<e<<endl;
    }
};
 void employee :: setData(int a1,int b1, int c1){
    a = a1;
    b = b1;
    c = c1;
 }
int main(){
    employee waqar;//This is Object of a class
    /* waqar.a=181;-->This will throw error as a is private
    waqar.b=341;-->This will throw error as b is private
    waqar.c=182;-->This will throw error as c is private */
    waqar.setData(23,24,30);//setData()is a function of a class which access the private sector
    waqar.d=300;
    waqar.e=500;
    waqar.getData();
   
    return 0;
}