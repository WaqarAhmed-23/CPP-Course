#include <iostream>
using namespace std;
// ********Structure*******
// First method
/*struct truck
{
    int speed;
    char company;
    float price;
};*/
// Second method
 typedef struct truck//It is key word which is use for second method
{
    int speed;
    char company;
    float price1;
    float price2;
} st;
// *******Unoin*******
union build
{
    int floor;
    char name;
    float buyAt;
}ub;

int main(){
    // struct truck data;-->This is for first method
    st data;//This is for second method 
    data.speed=180;
    data.company='T';
    data.price1=25.50000;
    data.price2=2550000;//it show scientific answer
    // ********Union*******
    union build b1;
    b1.buyAt=75.50000;
// strcut
    cout<<"Truck speed is:"<<data.speed<<endl;
    cout<<"Truck company is:"<<data.company<<endl;
    cout<<"Truck price1 is:"<<data.price1<<endl;
    cout<<"Truck price2 is:"<<data.price2<<endl;
    cout<<endl;
// Union
cout<<"Buy at ₹ :"<<b1.buyAt<<endl;
// *******Enum*******
    enum study{SSC,HSC,UG,PG};
    study s1=PG;
    cout<<"The value of s1 is:"<<s1<<endl;
    cout<<"The value of HSC is:"<<HSC<<endl;


    return 0;
}