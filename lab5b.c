#include<stdio.h>
void main()
{
int a[50],n,i,j,temp;
printf("enter the number of elements");
scanf("%d",&n);
printf("enter %d elements",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("the entered element are");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
printf("\n*****SORTING******\n");
for(i=1;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}
printf("the sorted element are\n");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
}
