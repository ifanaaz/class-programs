#include<stdio.h>
void main()
{
int i=1,fact=1,n;
printf("enter the no");
scanf("%d",&n);
while(i<=n)
{
fact=fact*i;
i++;
}
printf("factorial is=%d",fact);
}
