#include <stdio.h>
struct Address{
    int door_no;
    char city[100];
    int pin_code;
};
struct employee{
    int emp_id;
    char name[20];
    float salary;
    struct Address address;
};
int main(){
    struct employee e1={
        031,"manoj",505000,{
            10,"kannavai thottam",154862
        }
    };
    struct employee e2={
        45,"praadeep",100000,{
            22,"gudalure",486197
        }
    };
   struct employee *ptr1;
    ptr1=&e2;
    printf("employee details before updating");
    printf("ID= %d\nName= %s\nsalary =%.2f\n",ptr1->emp_id,ptr1->name,ptr1->salary);
    ptr1-> salary=60000.00;
    printf("updayed salary =%.2f\n",e2.salary);
    return 0;
}
