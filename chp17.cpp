#include <iostream>
using namespace std;
// ********Stracture********
// First method
/* struct employee
{
    int eId;
    char favChar;
    float salary;
}; */

// Second method
// Here (typedef)is a key word in c++
 /*typedef struct employee
{
    int eId;
    char favChar;
    float salary;
} ep; */

// ********Unoin********
//union money
//{
    //int rice ;/* Union alocates the memory it's use the mximum memory to run only one variable*///4kb
    //char car;//1kb
    //float pounds;//4kb
//};

int main(){
    // First method
    /* struct employee waqar;  using second method you can write also:
    ep waqar; */
    // waqar.eId=3;
    // waqar.favChar='m';
    /*waqar.salary=200000; --> if you write upto lakh's value it show you scientific output
    for ex: 10 lakh which is have 6 zero */
    /*cout<<"This is eID:"<<waqar.eId<<endl;
    cout<<"This is favChar:"<<waqar.favChar<<endl;
    cout<<"This is salary:"<<waqar.salary<<endl; */

    // ********Union********
   /* union money m1;
    m1.car='b';// you can run only one at a same time coz of memory alocation(sharing)
    cout<<"This is union car:"<<m1.car; */

    // ********Enum********
    enum Meal{ breakfast, lunch, dinner};/*This is same as array */
    Meal m1 = lunch;/*Now the lunch is data type so you can defined it*/
    cout<<"This is enum breakdfast:"<<breakfast<<endl;
    cout<<"This is enum m1:"<<m1<<endl;
    return 0;
}