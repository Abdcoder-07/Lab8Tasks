#include <stdio.h>

int main() {
    int n1, n2;
    int i, j;
    int common = 0;

    printf("Enter number of elements in Array 1: ");
    scanf("%d", &n1);
    
    printf("Enter number of elements in Array 2: ");
    scanf("%d", &n2);

    int arr1[n1], arr2[n2];

    for(i = 0; i < n1; i++) {
        printf("Enter value %d for Array 1: ", i + 1);
        scanf("%d", &arr1[i]);
    }

    for(i = 0; i < n2; i++) {
        printf("Enter value %d for Array 2: ", i + 1);
        scanf("%d", &arr2[i]);
    }

    for(i = 0; i < n1; i++) {
        for(j = 0; j < n2; j++) {
            if(arr1[i] == arr2[j]) {
                common++;
                break;
            }
        }
    }

    printf("Common elements count is %d\n", common);

    return 0;
}
