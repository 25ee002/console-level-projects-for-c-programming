#include <stdio.h>
#include<string.h>

struct student{
   
    long int reg_no;
    char name[20];
    char DOB[20];
    float mark;
};
int main(){
    struct student s[4]={
        {181,"sivaranjan","08/05/2007"},
        {182,"loki","05/05/2008"},
        {183,"linga","29/06/2008"},
        {184,"arun","01/11/2008"}
   
    };
    for(int i=0;i<4;i++){
    printf("%ld %s %s \n",s[i].reg_no,s[i].name,s[i].DOB);
   
    }
}