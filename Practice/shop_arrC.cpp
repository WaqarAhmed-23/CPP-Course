#include <iostream>
#include <string>
using namespace std;
class store
{
private:
    string product_Name[100];
    int porduct_price[100];
    int counter;
public:
    void impli_Counter()
    {
        counter = 0;
    }
    void set_price();
    void display_Price();
};
void store ::set_price(){
    cout<<"Enter the name of product:"<<counter + 1 <<endl;
    cin>>product_Name[counter];
    cout<<"enter the price of product:"<<endl;
    cin>>porduct_price[counter];
    counter++;
}
void store ::display_Price(){
    for( int i=0; i<counter ;i++){
        cout<<"The price of"<<product_Name[i]<<" is:"<<porduct_price[i]<<" per unit :)"<<endl;
    }
}
int main(){
    store shop;
    shop.impli_Counter();
    for(int i=0; i<5; i++){
        shop.set_price();
    }
    shop.display_Price();
    return 0;
}