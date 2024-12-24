#include <iostream>
using namespace std;
 /* // ********Function********
    int sum(int a,int b){
    int c = a + b;
    return c;}
int main(){
    int num1,num2;
    cout<<"Enter the value of num1:"<<endl;
    cin>>num1;
    cout<<"Enter the value of num2:"<<endl;
    cin>>num2;
    cout<<"The sum is:"<<sum(num1,num2)<<endl;
    return 0;
} */
// ********Function prototype********
/* Syntax of function prototype:
    Data type function-name(arguments)*/
    //int sum(int a,int b);//-->Acceptable
    //int sum(int a, b);//-->Not acceptable
    int sum(int,int);//-->Acceptable
    // void g(void); //--> Acceptable 
    void g(); //--> Acceptable 
int main(){
    int num1,num2;
    cout<<"Enter the value of num1:"<<endl;
    cin>>num1;
    cout<<"Enter the value of num2:"<<endl;
    cin>>num2;
// num1 and num2 are actual parameters
    cout<<"The sum is:"<<sum(num1,num2)<<endl;
    g();
    return 0;
}
    int sum(int a,int b){
// Formal Parameters: a and b will be taking values from actual parameters num1 and num2.
    int c = a + b;
    return c;}

    void g(){
        cout<<"This is void G :)";
    }