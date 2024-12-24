#include <iostream>
using namespace std;
// ********Simple example of friend function********
class y;//
class x
{
    int data;
public:
    void SetValue(int value){
        data = value;
    }
    friend void add(x,y);
};

class y
{
private:
    int num;
public:
    void SetValue(int value){
    num = value;
    }
    friend void add(x,y);
};

void add(x o1,y o2){
    cout<<"The sum of x & y is:"<<o1.data + o2.num<<endl;
}

int main(){
    x a1;
    a1.SetValue(3);
    y b1;
    b1.SetValue(5);
    add(a1,b1);
    return 0;
}