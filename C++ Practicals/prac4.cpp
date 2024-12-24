#include <iostream>
using namespace std;
// static data members & functions.
class Employee
{
private:
    int Id;
    static int count;
public:
    void Set_Data(){
        cout<<"Enter the Id of employee:"<<endl;
        cin >>Id;
        count ++;
    } 
    void Get_Data(){
        cout<<"The Id of a employee is "<<Id<<" & the number of a employee is:"<<count<<endl;
    }
    static void GetBy_Sum(){
        cout<<"The value of count is:"<<count<<endl;
    }
};
int Employee :: count;
int main(){
    Employee e1,e2,e3;
    e1.Set_Data();
    e1.Get_Data();
    Employee :: GetBy_Sum();
    
    e2.Set_Data();
    e2.Get_Data();
    Employee :: GetBy_Sum();

    e3.Set_Data();
    e3.Get_Data();
    Employee :: GetBy_Sum();
    return 0;
}