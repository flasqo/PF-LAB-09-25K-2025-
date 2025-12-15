#include <stdio.h>

void Attendance(int attendance[][5], int students) {
    int defaulters = 0;

    for (int i = 0; i < students; i++) {
        int total_present = 0;
        for (int j = 0; j < 5; j++) {
            total_present = total_present + attendance[i][j];
        }

        float percentage = (total_present / 5.0) * 100;
        printf("Student %d: %.0f%% - ", i + 1, percentage);

        if (percentage >= 90) {
            printf("Good\n");
        } else if (percentage >= 75) {
            printf("Average\n");
        } else {
            printf("Poor\n");
            defaulters++;
        }
    }

    printf("\nTotal Defaulters (Attendance < 75%%): %d\n", defaulters);
}

int main() {
    int attendance[30][5];

    printf("\nEnter attendance (1=Present, 0=Absent) for 5 students (5 days):\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d:\n", i + 1);
        for (int j = 0; j < 5; j++) {
            printf(" Day %d: ", j + 1);
            scanf("%d", &attendance[i][j]);
        }
    }

    Attendance(attendance, 5);
    return 0;
}
