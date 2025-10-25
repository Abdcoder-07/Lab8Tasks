#include <stdio.h>

int main() {
    int s1, s2;
    int i, j, uIndex = 0;
    int found;

    printf("Enter size of Array 1: ");
    scanf("%d", &s1);
    printf("Enter size of Array 2: ");
    scanf("%d", &s2);

    int arr1[s1], arr2[s2], uni[s1 + s2];

    for(i = 0; i < s1; i++) {
        printf("Array1 value %d: ", i + 1);
        scanf("%d", &arr1[i]);
    }

    for(i = 0; i < s2; i++) {
        printf("Array2 value %d: ", i + 1);
        scanf("%d", &arr2[i]);
    }

    for(i = 0; i < s1; i++) {
        uni[uIndex++] = arr1[i];
    }

    for(i = 0; i < s2; i++) {
        found = 0;
        for(j = 0; j < uIndex; j++) {
            if(arr2[i] == uni[j]) {
                found = 1;
                break;
            }
        }
        if(found == 0) {
            uni[uIndex++] = arr2[i];
        }
    }

    printf("Union: ");
    for(i = 0; i < uIndex; i++) {
        printf("%d ", uni[i]);
    }

    return 0;
}
