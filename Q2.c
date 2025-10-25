#include <stdio.h>

int main() {
    int n1, n2;
    int i= 0;

    printf("Size of 1st array: ");
    scanf("%d", &n1);
    printf("Size of 2nd array: ");
    scanf("%d", &n2);

    int a[n1], b[n2], inter[n1 + n2];

    for(int x = 0; x < n1; x++) {
        printf("Array1 element %d: ", x + 1);
        scanf("%d", &a[x]);
    }

    for(int y = 0; y < n2; y++) {
        printf("Array2 element %d: ", y + 1);
        scanf("%d", &b[y]);
    }

    for(int m = 0; m < n1; m++) {
        for(int n = 0; n < n2; n++) {
            if(a[m] == b[n]) {
                inter[i] = b[n];
                i++;
                break;
            }
        }
    }

    printf("Intersection: ");
    for(int z = 0; z < i; z++) {
        printf("%d ", inter[z]);
    }

    return 0;
}
