#include<stdio.h>
void main()
{
int P,T,R,Si;
printf("Enter the value for principal amount,time,rate of interest\n");
scanf("%d%d%d",&P,&T,&R);
Si=(P*T*R)/100;
printf("the simple interest%d",Si);
}
