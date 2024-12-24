#include <iostream>
using namespace std;
// ********Obejects using memory alocation & using arrays in classes ********
class shop
{
private:
    int item_Id[100];
    int item_price[100];
    int counter;

public:
    void impli_Counter(void)
    {
        counter = 0;
    }
    void set_price(void);
    void display_price(void);
};
void shop ::set_price(void)
{
    cout << "Enter id of your item no:" << counter + 1 << endl;
    cin >> item_Id[counter];
    cout << "Enter price of your item:" << endl;
    cin >> item_price[counter];
    counter++;
}
void shop ::display_price(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "The price of item with item id:" << item_Id[i] << " is " << item_price[i] << endl;
    }
}
int main()
{
    shop p;
    p.impli_Counter();
    for (int i = 0; i < 5; i++)
    {
        p.set_price();
    }
    p.display_price();
    return 0;
}