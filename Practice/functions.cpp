#include <iostream>
using namespace std;
/*int user(int x,int y){//This is function
    int z = x + y;
    return z;
}*/
// Here you have to declare the function which is exist
    int user(int,int);
    void g();
int main(){
    int a,b;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;
    cout<<"The sum is:"<<user(a,b)<<endl;
    g();
    return 0;
}
// *******Function prototype********
    int user(int x,int y){//This is function prototype
    int z = x + y;
    return z;
}
// This is nother function
    void g(){
        cout<<"\nThis is void g :)";
    }