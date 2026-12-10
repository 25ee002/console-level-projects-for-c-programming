/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int i,j;
    for(i = 1;i<=5;i++)
    {
        for(j = 1;j<=5;j++)
        {
            if(i==1||i==5||j==1|j==5)
            printf("#");
            else
            printf("0");
    }
        printf("\n");
    }

}