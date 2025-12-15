#include <stdio.h>

void calculate_average(float mileage[][7], float avg[], int vehicles) {
    for (int i = 0; i < vehicles; i++) {
        float sum = 0;
        for (int j = 0; j < 7; j++) {
            sum = sum + mileage[i][j];
        }
        avg[i] = sum / 7;
    }
}

void categorize(float avg) {
    if (avg >= 18)
        printf("Efficient");
    else if (avg >= 12)
        printf("Moderate");
    else
        printf("Poor");
}

void compact_report(float avg[], int vehicles) {
    for (int i = 0; i < vehicles; i++) {
        printf("Vehicle %d: Avg = %.4f km/l (", i + 1, avg[i]);
        categorize(avg[i]);
        printf(")\n");
    }
}

void detailed_report(float mileage[][7], float avg[], int vehicles) {
    for (int i = 0; i < vehicles; i++) {
        printf("\nVehicle %d daily mileage:\n", i + 1);
        for (int j = 0; j < 7; j++) {
            printf(" Day %d: %.2f km/l\n", j + 1, mileage[i][j]);
        }
        printf("Average: %.2f km/l (", avg[i]);
        categorize(avg[i]);
        printf(")\n");
    }
}

int main() {
    float mileage[5][7];
    float avg_mileages[5];
    int choice;

    printf("Enter mileage (km/l) for 5 vehicles over 7 days:\n");
    for (int i = 0; i < 5; i++) {
        printf("\n--- Vehicle %d ---\n", i + 1);
        for (int j = 0; j < 7; j++) {
            printf("Day %d: ", j + 1);
            scanf("%f", &mileage[i][j]);
        }
    }

    calculate_average(mileage, avg_mileages, 5);

    printf("\nChoose report type:\n");
    printf("1. Compact Report\n");
    printf("2. Detailed Report\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        compact_report(avg_mileages, 5);
    } else if (choice == 2) {
        detailed_report(mileage, avg_mileages, 5);
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}
