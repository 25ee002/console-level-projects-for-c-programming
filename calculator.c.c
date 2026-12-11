#include <stdio.h>

void a() {
	int a,b;
	printf("enter two number:");
	scanf("%d%d",&a,&b);
	printf("%d\n",a + b);
}


void s() {
	int a,b;
	printf("enter two number:");
	scanf("%d%d",&a,&b);
	printf("%d\n",a - b);
}


void m() {
	int a,b;
	printf("enter two number:");
	scanf("%d%d",&a,&b);
	printf("%d\n",a * b);
}


void d() {
	int a,b;
	printf("enter two number:");
	scanf("%d%d",&a,&b);
	printf("%d\n",a / b);
}
int main()
{
    char n;
    
    while(1){
         printf("\nenter choice(a,s,m,d,e):");
        scanf(" %c",&n);
        if(n =='e')
            break;
        switch(n)
        {
            case 'a':
              a();
              break;
            case 's':
              s();
              break;
            case 'm':
              m();
              break;
            case 'd':
              d();
              break;
            default:
              printf("invalid choice!\n");
        }
       
    }

	printf("Calculator excited!");
}

