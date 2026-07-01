#include<stdio.h>

int main() 
{
    int a[10]={5,10,15,20};
    int n=3;
    int temp;
    for (int i = 3; i>=0; i--)
    {
        temp=a[i-1];
        a[i-1]=a[i];
        a[i-2]=temp;
    }
    for (int  i = 0; i <=n; i++)
    {
        printf("%d ",a[i]);
    }
    
    
   return 0;
}