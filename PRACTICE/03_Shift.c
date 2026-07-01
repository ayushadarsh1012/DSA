// [3,6,9,12] insert 7 at index 2
#include<stdio.h>
int main(){
    int a[5]={3,6,9,12};
    int m=5-1;
    int in=2;
    int n=7;
    for (int i =m; i > 1; i--)   // Limit will be 1 less than the index we want or i>=2 the position or index we want 
    {
        a[i]=a[i-1];
    }
    a[2]=7;

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    
    return 0;
}