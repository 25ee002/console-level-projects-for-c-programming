#include <stdio.h>

union employee
{
    int id;
    float salary;
};
int main(){
    union employee e[3];
    for(int  i = 0;i<3;i++){
        printf("enter employee details\n");
        scanf("%d", &e[i].id);
    }
    printf("employee IDs\n");
    for(int i = 0;i<3;i++){
        printf("%d\n",e[i].id);
    }
    return 0;

}