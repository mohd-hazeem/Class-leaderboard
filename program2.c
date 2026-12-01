#include<stdio.h>
int sum(int a,int b);
int main()
{
    int x,y,s;
    printf("Enter 2 nos=\n");
    scanf("%d%d",&x,&y);
    s=sum(x,y);
    printf("sum=%d\n",s);
   return 0; 
}
int sum(int a,int b)
{
    int sum;
    sum=a+b;
    return sum;
}