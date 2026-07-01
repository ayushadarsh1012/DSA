#include<stdio.h>
int main(){
    int a[]={2,4,6,8,10};

    printf("%d\n",sizeof(a));

    printf("%d\n",sizeof(a[0]));

    for (int i = 0; i < 5; i++)
    {
        printf("%d ",&a[i]);
    }
    
    int s = sizeof(a)/sizeof(a[0]);

    printf("\n%d",s);
    
    return 0;
}