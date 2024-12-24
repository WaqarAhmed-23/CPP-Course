#include <iostream>
#include <string>
using namespace std;
// ********Nesting of member functions********
// using string,for loop and if-else statements
class binary
{
private:
    string s;
    void chk_bin();

public:
    void read_bin();
    void compliment_bin();
    void display_bin();
};
void binary ::read_bin()
{
    cout << "Enter the binary number:" << endl;
    cin >> s;
}
void binary ::chk_bin()
{
    for (int i = 0; i < s.length(); i++)
    {                                         // This is (s.length()) called string length
        if (s.at(i) != '0' && s.at(i) != '1') // This is (s.at()) called string at
        {
            cout << "It's not a binary number :(" << endl;
            exit(0); /* This is (exit(0)) called exit program if you remove this
             upper cout line print 2 times */
        }
    }
}
void binary ::compliment_bin()
{
    cout << endl;
    chk_bin(); //-->This is called nesting of member function
    cout << endl;
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}

void binary ::display_bin()
{
    cout << "Your number is:";
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
}
int main()
{
    binary b;
    b.read_bin();
    // b.chk_bin();-->If you wan to run this line remove nesting of member function
    b.display_bin();
    b.compliment_bin();
    b.display_bin();
    return 0;
}