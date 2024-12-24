#include <iostream>
using namespace std;
// ********Array of object********
class Employee
{
private:
    int Id;
    int salary;

public:
    void set_Id()
    {
        salary = 120;
        cout << "Enter the Id of employee" << endl;
        cin >> Id;
    }
    void get_Id()
    {
        cout << "The Id of employee is:" << Id << endl;
    }
    void Display_salary()
    {
        cout << "Salary of a employee is:" << salary << endl;
    }
};
int main()
{
    /* Employee waqar,Ahmed,Power,Beast;
    waqar.set_Id();
    waqar.get_Id();*/
    // ********These are objects of class Employee using arrays********
    Employee Power_Beast[4];
    for (int i = 0; i < 4; i++)
    {
        Power_Beast[i].set_Id();
        Power_Beast[i].get_Id();
        Power_Beast[i].Display_salary();
    }
    return 0;
}