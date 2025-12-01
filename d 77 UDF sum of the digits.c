#include <stdio.h>
int sumdig(int k){
int sum=0;
for(int i=k;i>0;i=i/10){
    int digit = i%10;
    sum=sum+digit;
}
return sum;
}

int main()
{
int k;
printf("Enter the number: ");
scanf("%d",&k);
printf("The sum of the digits is: %d",sumdig(k));

    return 0;
}
