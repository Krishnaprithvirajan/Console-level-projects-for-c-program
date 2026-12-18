#include <stdio.h>
#include <string.h>
struct Address{
    long int door_number;
    char street_name[100];
};
struct employee {
	long int emp_id;
	char name[20];
	float salary;
	struct Address address;
};
int main() {
	struct employee e1= {
		101,
			"manoj",
			1000000,
			{15,"kanavai thoootam"}
		};
		printf("employee details \n");
		printf("employee emp_id :%d\n",e1.emp_id);
		printf("employee name :%s\n",e1.name);
		printf("employee salary :%2f\n",e1.salary);
		printf("employee door number :%d\n",e1.address.door_number);
		printf("employee street name :%s\n",e1.address.street_name);
	
	return 0;
}
