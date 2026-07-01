#include<stdio.h>
int main(){
    int a[5]={5,10,15,20};
    int b=2;
    for (int  i = 0; i < 5; i++)
    {
        if(b==a[i]){
            printf("Numner %d found at index %d",b,i);
            return 0;
        }
    }
    printf("Not Found");
    return 0;
}