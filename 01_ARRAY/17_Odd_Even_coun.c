#include<stdio.h>
int main (){
    int a[]={1,2,3,4,5};

    int e=sizeof(a) / sizeof(a[0]);
    int even=0,odd=0;

    for (int i = 0; i <e ; i++)
    {
        if(a[i]%2==0){
            even=even+1;
        }
        else{
            odd=odd+1;
        }
    }
    printf("ODD %d\nEVEN %d",odd,even);
    
    return 0;
}