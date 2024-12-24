#include<iostream>
using namespace std;
int c=45; /*This is global variable*/
int main(){
    // *********Built in data types********
    // int a,b,c;
    // cout<<"Enter the value of a:";
    // cin>>a;
    // cout<<"Enter the valuse of b:";
    // cin>>b;
    // c=a+b;
    // cout<<"The value of c is:"<<c<<endl;
    // cout<<"The value of global c is:"<<::c;
    // /*This is (::)scope resolution operator it's used for global variables*/
    // cout<<endl;

    
    // ********Float, double and long double Literals********
    // float x=34.4F;
    // long double y=34.4L; 
    // cout<<"The size of 34.4 is:"<<sizeof(34.4)<<endl;
    // cout<<"The size of 34.4f is:"<<sizeof(34.4f)<<endl;
    // cout<<"The size of 34.4F is:"<<sizeof(34.4F)<<endl;
    // cout<<"The size of 34.4l is:"<<sizeof(34.4l)<<endl;
    // cout<<"The size of 34.4L is:"<<sizeof(34.4L)<<endl;
    /*This is(sizeof) keyword in c++ */ 
    // cout<<"The value of float x is:"<<x<<endl<<"The value of long y is:"<<y;

    // ********Reference Variables******** 
    // float w = 23;
    // float & m = w;
    // cout<<"The value of float W is:"<<w<<endl;
    // cout<<"The value of float M is:"<<m<<endl;

    // ********Typecasting********
    int a=45;
    float b=45.46;
    cout<<"The value of int a is:"<<a<<endl;
    cout<<"The value of float b is:"<<b<<endl;
    cout<<"The value of int a in float is:"<<(float)a<<endl;
    /*You can write also float(a);*/
    cout<<"The value of float b in int is:"<<(int)b<<endl;
    /*You can write also int(b);*/
    cout<<"The expression of a+b is:"<<a + b<<endl;
    cout<<"The expression of a + int(b)is:"<<a + int(b)<<endl;
    cout<<"The expression of a + (int)b is:"<<a + (int)b<<endl; 
    return 0;
}