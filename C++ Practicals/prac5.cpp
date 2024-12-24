#include <iostream>
using namespace std;
// *********Arrays of objects********
class Employee
{
private:
    int Id;
    int salary;

public:
    void Set_Id()
    {
        cout << "Enter the Id of employee:" << endl;
        cin >> Id;
    }
    void Get_Id()
    {
        cout << "The Id of a employee is:" << Id << endl;
    }
    void Impli_salary()
    {
        salary = 12000;
    }
    void Print_salary()
    {
        cout << "The Salary of a employee is:" << salary << endl;
    }
};
int main()
{
    Employee Power_Beast[4]; // These are objects with array.
    for (int i = 0; i < 4; i++)
    {
        Power_Beast[i].Set_Id();
        Power_Beast[i].Get_Id();
        Power_Beast[i].Impli_salary();
        Power_Beast[i].Print_salary();
    }
    return 0;
}