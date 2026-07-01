#include<stdio.h>
int main(){
    int a[5]={4, 9, 1, 32, 13};
    // Find between which elements it has least difference and how much4
    int n=5;
    for (int i = 0; i <n-1; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if (a[j]>a[j+1])
            {
                int t;
                t=a[j+1];
                a[j+1]=a[j];
                a[j]=t;
            }
            
        }
        
    }
    int p1=a[1],p2=a[0];
    int diff=a[1]-a[0];
    for (int i = 0; i <n-1; i++)
    {
        int d2=a[i+1]-a[i];
        if (diff>d2)
        {
            diff=d2;
            p1=a[i+1];
            p2=a[i];

        }
        
    }
    printf("%d\n",diff);
    printf("%d %d",p1,p2);
    
    return 0;
}