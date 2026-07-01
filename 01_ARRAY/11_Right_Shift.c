#include<stdio.h>
int main(){                      // Here lets learn the right shift here "b" will be the number  were you wants to put the last number in the array 
    int a[5]={1,2,6,5};          // 
    int b=4;
    int in=0;
    for (int i = b; i >=1; i--)
    {
        a[i]=a[i-1];
    }
    
    for (int i = 0; i<5; i++)
    {
        printf("%d ",a[i]);
    }
    
    return 0;
}