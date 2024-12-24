#include <iostream>
using namespace std;
// Objects using memory alocation with array.
class store
{
private:
    int Product_Id[100];
    int Product_price[100];
    int counter;

public:
    void count_impli()
    {
        counter = 0;
    }
    void Set_Data()
    {
        cout << "Enter the Id of product:" << counter + 1 << endl;
        cin >> Product_Id[counter];
        cout << "Enter the price of product:" << endl;
        cin >> Product_price[counter];
        counter++;
    }
    void Print_Data()
    {
        for (int i = 0; i < counter; i++)
        {
            cout << "The price of product " << Product_Id[i] << " is:" << Product_price[i] << endl;
        }
    }
};
int main()
{
    store s;
    s.count_impli();
    for (int i = 0; i < 3; i++)
    {
        s.Set_Data();
    }
    s.Print_Data();
    return 0;
}