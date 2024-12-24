#include <iostream>
using namespace std;
// ********Inline function********
inline int product(int a, int b){
    /* Inline function will replace the actual perameters with formal perameters
    and it use for small functions also it's reduce the time of exicution*/
    // ********Static variable********
    //  Not recommended to use below lines with inline function
    /*static int c = 0;//-->This line exicute only once & this is static variable
    c = c + 1;//-->Next time this function is run,
    the value of c will be retained(for ex:c++) */
    return a*b;//you can write a*b+c; for static variable.
}
// ********Default arguments********
float moneyRecived(int current_money,float intrest_rate= 1.04){
    return current_money*intrest_rate;
}
// ********Const arguments********
/* int constant(const char *p){
it is valid for pointers & refrence variables
}*/
int main(){
    int a,b ,money=100000;//money is for deafault arg
    cout<<"Enter the vaue of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;
    cout<<"The value of product is:"<<product(a,b)<<endl;
    cout<<"The value of product is:"<<product(a,b)<<endl;
    cout<<"The value of product is:"<<product(a,b)<<endl;
    cout<<endl;
    cout<<"If you have "<<money<<" you will get "<<moneyRecived(money)<<" after 1 year"<<endl;
    cout<<"For bank employee:"<<endl;
    cout<<"If you have "<<money<<" you will get "<<moneyRecived(money,1.1)<<" after 1 year"<<endl;
    return 0;
}