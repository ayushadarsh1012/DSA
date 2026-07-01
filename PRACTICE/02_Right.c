#include<stdio.h>
int main(){
    int a[6]={2,4,6,8};
    int b=4;
    for (int i = 4; i > 0; i--)
    {
        a[i]=a[i-1];
    }
    a[0]=0;

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    
    
    return 0;
}