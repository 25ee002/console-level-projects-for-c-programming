#include<stdio.h>
struct student{
    int id;
    char name[20];
    float mark;
};
int main(){
    struct student s1 = {101,"abhi",99};
    struct student*ptr;
    ptr = &s1;
printf("STUDENT DETAILS\n");
printf("ID:%d\n",ptr->id);
printf("Name:%s\n",ptr->name);
printf("Mark:%2f\n",ptr->mark);
ptr->mark = 95.0;
printf("\nUptades Mark:%2f\n",s1.mark);
return 0;
}
