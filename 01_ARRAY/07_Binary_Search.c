#include<stdio.h>

int main(){

    int a[5]={1,2,3,4,5};
    int target=2;
    int l=0;
    int r=4;

    for (int  i = 0; i <=r; i++)
    {
        int m=(l+r)/2;

        if (a[m]==target)
        {
            printf("Number found at index %d",m);
            return 0;
        }
        else if (a[m]<target)
        {
            l=l+1;
        }
        
        else{
            l=l-1;
        }
        
        
    }
    printf("Number not found");

    return 0;
}