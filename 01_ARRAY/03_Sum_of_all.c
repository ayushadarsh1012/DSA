#include<stdio.h>
int main(){
    int a[5]={5,10,15,20};
    int sum=0;

    for (int  i = 0; i < 5; i++)
    {
        sum=sum+a[i];
    }
    
    printf("%d",sum);
    return 0;
}