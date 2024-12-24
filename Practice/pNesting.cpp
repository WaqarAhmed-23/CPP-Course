#include <iostream>
using namespace std;
class product{
    private:
    int a,b,c,d;
    public:
    int e,f;
void store_data(int o,int p,int t,int c1);
void printData(){
    cout<<"The price of onion is:"<<a<<" at 1 kg."<<endl;
    cout<<"The price of potato is:"<<b<<" at 1 kg."<<endl;
    cout<<"The price of tomato is:"<<c<<" at 1 kg."<<endl;
    cout<<"The price of chilli is:"<<d<<" at 1 kg."<<endl;
    cout<<"The price of coriender is:"<<e<<" at 1 boundle."<<endl;
    cout<<"The price of mint is:"<<f<<" at 1 boundle."<<endl;
}
};
void product ::  store_data(int o,int p,int t,int c1){
    a = o;
    b = p;
    c = t;
    d = c1;
}
int main(){
    product vegi;
    vegi.store_data(20,25,60,40);
    vegi.e = 10;
    vegi.f = 10;
    vegi.printData();
    return 0;
}