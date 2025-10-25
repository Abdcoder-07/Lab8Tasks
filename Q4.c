#include <stdio.h>

int main() {
    int temps[7][3] = {
        {20, 25, 22},
        {19, 28, 21},
        {21, 27, 20},
        {22, 26, 19},
        {18, 24, 17},
        {23, 29, 20},
        {17, 30, 19}
    };

    printf("Day\tMorning\t\tAfternoon\tNight\n");

    for(int day = 0; day < 7; day++) {
        printf("%d\t", day + 1);
        for(int t = 0; t < 3; t++) {
            printf("%d\t\t", temps[day][t]);
        }
        printf("\n");
    }

    int total;
    float avgTemp;

    for(int day = 0; day < 7; day++) {
        total = 0;
        for(int t = 0; t < 3; t++) {
            total += temps[day][t];
        }
        avgTemp = (float)total / 3;
        printf("Average temperature of Day %d: %.2f\n", day + 1, avgTemp);
    }

    return 0;
}
