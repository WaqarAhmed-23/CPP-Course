# include <iostream>
using namespace std;
class family{
    private:
        int a,b,c,d;
    public:
        int e,f;
    void storeData(int a1,int b1,int c1, int d1);
    void print(){
        cout<<"The age of a member a is:"<<a<<endl;
        cout<<"The age of a member b is:"<<b<<endl;
        cout<<"The age of a member c is:"<<c<<endl;
        cout<<"The age of a member d is:"<<d<<endl;
        cout<<"The age of a member e is:"<<e<<endl;
        cout<<"The age of a member f is:"<<f<<endl;
    }
};
void family :: storeData(int a1,int b1,int c1,int d1){
    a = a1;
    b = b1;
    c = c1;
    d = d1;
}
int main(){
    family member;//This is object
    // member.a = 51-->This will throw error coz of a is private
    member.storeData(51,35,28,18);
    member.e = 6;
    member.f = 3;
    member.print();
    return 0;
}