#include <iostream>
using namespace std;
int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n * factorial(n-1);
}
int fibonacci(int n){
    if(n<2){
        return 1;
    }
    return fibonacci(n-1) + fibonacci(n-2);//For ex: n=2-->2-1 + 2-2=1
}
int main(){
    int a;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"The factorial of "<<a<<" is:"<<factorial(a)<<endl;
    cout<<"The fibonacci sequence at "<<a<<" is:"<<fibonacci(a)<<endl;
    return 0;
}