#include <stdio.h>

void analyze_rainfall(float rain[], int days) {
    float sum = 0;
    float avg;
    float max_rain = rain[0];
    int max_day = 0;
    int above_avg_days = 0;

    for (int i = 0; i < days; i++) {
        sum = sum + rain[i];
        if (rain[i] > max_rain) {
            max_rain = rain[i];
            max_day = i;
        }
    }

    avg = sum / days;

    for (int i = 0; i < days; i++) {
        if (rain[i] > avg) {
            above_avg_days++;
        }
    }

    printf("\nAverage Rainfall = %.4f mm", avg);
    printf("\nMaximum Rainfall = %.4f mm on Day %d", max_rain, max_day + 1);

    if (above_avg_days > 3) {
        printf("\nThis is a Rainy Week\n");
    } else {
        printf("\nThis is a Normal Week\n");
    }
}

int main() {
    float rainfall[7];

    printf("\nEnter rainfall for 7 days:\n");
    for (int i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &rainfall[i]);
    }

    analyze_rainfall(rainfall, 7);

    return 0;
}
