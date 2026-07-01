#include<stdio.h>
int main(){   // Here lets find the max value in the array
    int a[5]={1,2,15,4,5};

    int max=a[0];

    for (int  i = 0; i < 5; i++)
    {
        if(a[i]>max){
            max=a[i];
        }
    }
    printf("%d",max);
    
    return 0;
}