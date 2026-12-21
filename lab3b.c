#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main()
{
float a,b,c,desc,root1,root2,real,img;
printf("enter the coeffient");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("invalid");
}
desc=b*b-4*a*c;
if(desc>0)
{
printf("real and distinct");
root1=((-b)+sqrt(desc))/(2*a);
root2=((-b)-sqrt(desc))/(2*a);
printf("root1 is %.2f",root1);
printf("root2 is %.2f",root2);
}
else if(desc==0)
{
printf("real and equal");
root1=(-b)/(2*a);
printf("root is %.2f",root1);
}
else
{
printf("complex and imaginary");
real=((-b)+sqrt(fabs(desc)))/(2*a);
img=((-b)-sqrt(fabs(desc)))/(2*a);
printf("root1 is %.2f+i%.2f",real,img);
printf("root2 is %.2f-i%.2f",real,img);
}
}
