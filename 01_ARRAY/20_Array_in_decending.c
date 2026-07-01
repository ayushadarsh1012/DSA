#include<stdio.h>
int main(){
    int a[]={2,3,4,34};
    int s=sizeof(a)/sizeof(a[0]);
    // here the phase of sorting will always be s-1
    for (int i = 0; i < s-1; i++)
    {
        int h=0;
        for (int j = 0; j<s-i-1 ; j++)
        {
            if (a[j]<a[j+1])
            {
                int temp=a[j+1];
                a[j+1]=a[j];
                a[j]=temp;
                h=1;
           }
            
        }
        if (h==0)
        {
            break;
        }
        
        
    }
    for (int i = 0; i < s; i++)
    {
        printf("%d ",a[i]);
    }
    
    
    return 0;
}