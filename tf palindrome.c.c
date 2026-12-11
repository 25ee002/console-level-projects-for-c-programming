#include <stdio.h>
#include<stdbool.h>
bool palindrome(int n)
{
    int c = n;
    int rem = 0;
    int sum = 0;
    while(n>0){
        rem = n%10;
        sum = sum*10+rem;
        n/=10;
        
    }
return sum==c;
}
int main(){
    int n,og,reverse;
    printf("enter a number:");
    scanf("%d",&n);
    if(palindrome(n)){
        printf("true");
    }
    else{
        printf("false");
    }
    
}

