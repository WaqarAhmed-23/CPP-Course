#include <iostream>
using namespace std;
class complex
{
private:
    int a;
    int b;
public:
    void Set_Data(int a1,int b1){
        a = a1;
        b = b1;
    }
    void Obj_Func(complex o1,complex o2){
        a = o1.a + o2.a;
        b = o1.b + o2.b;
    }
    void Print_Data(){
        cout<<"The value of c1 is:"<<a<<" + "<<b<<"i"<<endl;
    }

};
int main(){
    complex c1,c2,c3;
    c1.Set_Data(4,8);
    c1.Print_Data();

    c2.Set_Data(4,8);
    c2.Print_Data();

    c3.Obj_Func (c1,c2);
    c3.Print_Data();
    return 0;
}