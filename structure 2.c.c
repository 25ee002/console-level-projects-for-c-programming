#include<stdio.h>
#include<string.h>

struct student{
    long int reg_no;
    char name[20];
    char DOB[20];
    float mark;
};
int main(){
    struct student s1 = {710725105002,"ABHI","18/04/2008",99};
    struct student s2;
    
    s2.reg_no = 710725105055;
    strcpy(s2.name,"mohan");
    strcpy(s2.DOB,"15/08/2007");
    s2.mark = 99;
    
    printf("%ld %s %s\n,%f",s1.reg_no,s1.name,s1.DOB);
    printf("%ld %s %s\n,%f",s2.reg_no,s2.name,s2.DOB);
    
}