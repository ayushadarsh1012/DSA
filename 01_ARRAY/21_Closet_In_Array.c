#include <stdio.h>
#include <stdlib.h>

int main() {
    int a[5] = {10, 22, 14, 26, 30};
    int t = 25;
    int n = 5;
    
    // Initialize min with the difference of the first element
    int min = abs(t - a[0]);
    // Initialize dd with the first element itself
    int dd = a[0]; 

    for (int i = 0; i < n; i++) {
        // Fix 1: Calculate difference for the CURRENT element a[i]
        int tp = abs(t - a[i]); 
        
        if (tp < min) {
            min = tp;
            dd = a[i];
        }
    }
    
    printf("The closest number to %d is: %d\n", t, dd);

    return 0;
}