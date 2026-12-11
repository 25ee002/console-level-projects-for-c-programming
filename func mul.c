/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void mul();
void mul(){
    int a,b;
    printf("enter two number:");
    scanf("%d%d",&a,&b);
    printf("%d",a * b);
}
int main()
{
    mul();
    return 0;
}
