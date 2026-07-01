#include<stdio.h>

int main(){
    int a[4] = {3, 5, 2, 4};

    for (int i = 0; i < 4-1; i++)
    {
        int h = 0; //Again using the flag system

        for (int j = 0; j < 4-i; j++)
        {
            if (a[j] > a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                h = 1;
            }
        }

        if (h == 0) {
            break;
        }
    }

    for (int i = 0; i < 4; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}