#include<stdio.h>

int main(){

    int arr[4] = {5,10,15,20};
    int l = 3;
    int r = 0;
    int t;

    while(r < l)
    {
        t = arr[r];
        arr[r] = arr[l];
        arr[l] = t;

        r++;
        l--;
    }

    for(int i = 0; i < 4; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}