#include<stdio.h>
int main(){   //Left shift for the deletation or short
    int a[4]={1,2,3,4};
    int l=4;

    for(int i=0;i<3;i++){
        a[i]=a[i+1];
    }
    l--;
    for (int i = 0; i <l; i++)
    {
        printf("%d ",a[i]);
    }
    
    return 0;
}