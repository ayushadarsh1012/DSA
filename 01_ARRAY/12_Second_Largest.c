#include<stdio.h>
int main(){
    int a[]={1,2,3,4,5};
    int s=sizeof(a)/sizeof(a[0]);
    int max=a[0];
    int sc=0;

    for (int i = 0; i < s; i++)
    {
        if (max<a[i])
        {
            sc=max;
            max=a[i];
        }

        
    }
    printf("%d",sc);
    
    return 0;
}