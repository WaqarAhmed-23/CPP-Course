#include <iostream>
using namespace std;
// ********This is another function overloading ex********
void funcOver(int i) {
cout << " Here is int " << i << endl;
}
void funcOver(double f) {
cout << " Here is float " << f << endl;
}
void funcOver(char c) {
cout << " Here is char " << c << endl;
}
void funcOver(char const *d) {
cout << " Here is char* " << d << endl;//I think there we have use pointer
}

int main() {
funcOver(10);
funcOver(10.10);
funcOver('t');
funcOver("ten");//Tere we have string in ("Double cods")
return 0;
} 