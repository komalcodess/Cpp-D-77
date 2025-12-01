#include <stdio.h>
int numrev(int n){
int rev=0, rem;
for(int i=n;i>0;i=i/10){
    rem=i%10;
rev=10*rev+rem;

}
return rev;
}

int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    printf("The reverse of the numeber is %d",numrev(n));

    return 0;
}
