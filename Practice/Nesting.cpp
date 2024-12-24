#include <iostream>
#include <string>
using namespace std;
// ********Nesting of member functions*******
class binary
{
private:
    string s;
    void chk_bin();

public:
    void read_bin();
    void comp_bin();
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
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "This is not a binary number :(" << endl;
            exit(0);
        }
    }
}
void binary ::comp_bin()
{
    cout << endl;
    chk_bin();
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
    cout << "your number is:" << endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
}

int main()
{
    binary b;
    b.read_bin();
    b.display_bin();
    // b.chk_bin();
    b.comp_bin();
    b.display_bin();
    return 0;
}