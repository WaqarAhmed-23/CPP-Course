#include <iostream>
using namespace std;
// ********Inline function********
inline int inlineFunc(int a,int b){
    return a*b;
}
// ********Default argument********
int object(int object1,int object2=3 ){
    return object1 *object2;
}
int main(){
    int u, v;
    cout<<"Enter the value of u:"<<endl;
    cin>>u;
    cout<<"Enter the value of v:"<<endl;
    cin>>v;
    cout<<"Now the value of U & v is:"<<inlineFunc(u,v)<<endl;
    cout<<"Now the value of U & v is:"<<inlineFunc(u,v)<<endl;
    cout<<"Now the value of U & v is:"<<inlineFunc(u,v)<<endl;
    int object1=2;//This is for default agr.
    cout<<"Now the value of obj 1 & 2 is:"<<object(object1)<<endl;
    return 0;
}