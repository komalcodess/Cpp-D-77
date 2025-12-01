#include <stdio.h>
int factorial(int b){
int fact=1;
for(int i=b;i>0;i--){
    fact=fact*i;
}
return fact;

}

int main()
{
    int b;
printf("Enter the number: ");
scanf("%d",&b);
printf("The factorial of the number is: %d",factorial(b));

    return 0;
}
