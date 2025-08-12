#include <stdio.h>

int main() {
    int a1[4] = {1, 2, 3, 4};
    int a2[3] = {3, 4, 5};
    int inter[4]; // to store common elements
    int i, j, k = 0;

    for (i = 0; i < 4; i++) {       // loop for first array
        for (j = 0; j < 3; j++) {   // loop for second array
            if (a1[i] == a2[j]) {   // if common
                inter[k] = a1[i];   // store in intersection array
                k++;
                break;              // avoid duplicate storing
            }
        }
    }

    printf("Intersection: ");
    for (i = 0; i < k; i++) {
        printf("%d ", inter[i]);
    }
    printf("\n");

    return 0;
}