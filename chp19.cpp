#include <iostream>
using namespace std;
int sum(int a, int b){
    int c=a+b;
    return c;
}

 /* void swap(int a,int b){ //This will not swap a & b.
    int temp = a;
    a = b;
    b = temp;
} */

// ********Call by refrence using pointer********
void swapPointer(int* a,int* b){ //It's called call by value also coz of pointer which one point the value. 
    int temp = *a;
    *a = *b;
    *b = temp;
}
// ********Call by refrence using C++ refrence variables********
// int&//This is for return by refrence
void swapRefrenceVar(int &a,int &b){//Here we have use refrenc varibales
    int temp = a;
    a = b;
    b = temp;
    // rerun a;-->This is for return by refrence
}
int main(){
    int x=4, y=5;
    cout<<"The sum of 4 and 5 is:"<<sum(x,y)<<endl;
    cout<<"The value of x is:"<<x<<" and the value of y is:"<<y<<endl;
    // swap(x, y);//This will not swap a & b-->It's pop the value of X & y into (int a,int b).
    // swapPointer(&x, &y);//This wil swap a & b using pointers refrence
    swapRefrenceVar(x, y);//This wil swap a & b using refrence variables
    // swapRefrenceVar(x, y)=505;-->This is for return by refrence
    cout<<"The value of swap x is:"<<x<<" and the value of swap y is:"<<y<<endl;
    return 0;
}