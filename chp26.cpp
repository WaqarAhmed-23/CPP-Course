#include <iostream>
using namespace std;
// ********Static data memebrs & methods********
class Employee
{
private:
    int Id;
    static int count;
public:
    void set_data(){
        cout<<"Enter the Id of a employee:"<<endl;
        cin>>Id;
        count++;
    }
    void get_data(){
        cout<<"The Id of employee is:"<<Id<<" & the numer of employee is:"<<count<<endl;
    }
   static void get_count(){//-->THis is static function of class Employee and you can access by class.
       cout<<"The value of count is:"<<count<<endl;
   }
};

// Count is a static data member of a class of employee
int Employee :: count;//The default value of static variable is 0.
int main(){
    Employee waqar,Power,Beast;//These are objects.
    waqar.set_data();
    waqar.get_data();
    Employee ::get_count();

    Power.set_data();
    Power.get_data();
    Employee ::get_count();

    Beast.set_data();
    Beast.get_data();
    Employee ::get_count();
    return 0;
}