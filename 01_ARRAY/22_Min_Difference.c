#include<stdio.h>
#include<stdlib.h>
int main(){
    //Closest Absolute Difference Value

    int a[5] = {15, 16, 18, 27, 29};
    int target= 25;
    int d=a[0];

    int min=abs(target-a[0]);
    
    for (int i = 0; i < 5; i++)
    {
        int temp=abs(target-a[i]);
        if (temp<min)
        {
            min=temp;
            d=a[i];
        }
        
    }
    int diff=abs(target-d);
    printf("%d",diff);
    

    return 0;

}

