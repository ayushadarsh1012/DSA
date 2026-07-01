#include<stdio.h>
int main(){
    int a[5]={1,2,345,6,5};
    for (int i = 0; i < 5; i++)
    {
        a[i]=a[i+1];
    }
    for (int i = 0; i <5; i++)
    {
        printf("%d ",a[i]);
    }
    
    return 0;
}