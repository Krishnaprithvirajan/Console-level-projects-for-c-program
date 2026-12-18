#include <stdio.h>
#include <string.h>
struct student{
    long int reg_no;
    char name[20];
    char dob[20];
};
int main(){
    struct student s1={710725105071,"abcd","01.01.2001"};
    struct student s2;
    s2.reg_no=710725105070;
    strcpy(s2.name,"sheru bhai");
    strcpy(s2.dob,"07.07.2008");
    printf("%ld %s %s\n",s1.reg_no,s1.name,s1.dob);
    printf("%ld %s %s\n",s2.reg_no,s2.name,s2.dob);
}
