#include <iostream>
using namespace std;
// ********Recursions & recursive functions********
   /* Factorial of a number:
    6! = 6*5*4*3*2*1 = 720
    0! = 1 by definition
    1! = 1 by definition
    n! = n * (n-1)! */
int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n * factorial(n-1);
}
    /* The fibonacci sequence:
    1,1,2,3,5,8,13,21,....n
    1+1=2,  2+1=3,
    3+2=5,  5+3=8,
    8+5=13, 13+8=21. */
int fib(int n){
    if(n<2){
        return 1;
    }
    return fib(n-2) + fib(n-1);
}
int main (){
    int a;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"The factorial of "<<a<<" is:"<<factorial(a)<<endl;
    cout<<"The term in fibonacci sequence at position "<<a<< " is:"<<fib(a)<<endl;
    return 0;
}