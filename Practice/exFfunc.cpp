#include <iostream>
using namespace std;
class y;//This is called forward declaration.
class x
{
    int data;
    friend void Sum_Data(x,y);
public: 
    void SetValue(int a){
        data = a;
    }
};

class y
{
private:
    int num;
public:
    void SetValue(int a){
        num = a;
    }
    friend void Sum_Data(x,y);
};
void Sum_Data(x o1,y o2){
    cout<<"The sum of x & y is:"<<o1.data * o2.num<<endl;
}
int main(){
    x x1;
    x1.SetValue(4);
    y y1;
    y1.SetValue(4);
    Sum_Data(x1,y1);
    return 0;
}