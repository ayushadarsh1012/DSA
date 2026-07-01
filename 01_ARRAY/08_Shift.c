#include<stdio.h>

int main() 
{
    int a[10]={5,10,15,20};
    int b=4;
    int new=25;
    int index=1;

    for (int i=b; i>index; i--)
    {
        a[i]=a[i-1];
    }
    a[index]=new;
    for (int  i = 0; i <=b; i++)
    {
        printf("%d ",a[i]);
    }
   return 0;
}