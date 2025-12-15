#include <stdio.h>

int main() {
    int flight_seats[10] = {0};
    int capacity = 10;
    int choice, seat_num;

    do {
        printf("\n1. Book Seat");
        printf("\n2. Cancel Seat");
        printf("\n3. Show Occupied Seats");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter seat (1-10): ");
            scanf("%d", &seat_num);
            if (seat_num < 1 || seat_num > capacity) {
                printf("Invalid seat!\n");
            } else if (flight_seats[seat_num - 1] == 1) {
                printf("Seat already booked!\n");
            } else {
                flight_seats[seat_num - 1] = 1;
                printf("Seat %d booked.\n", seat_num);
            }
        } else if (choice == 2) {
            printf("Enter seat (1-10): ");
            scanf("%d", &seat_num);
            if (seat_num < 1 || seat_num > capacity) {
                printf("Invalid seat!\n");
            } else if (flight_seats[seat_num - 1] == 0) {
                printf("Seat already empty.\n");
            } else {
                flight_seats[seat_num - 1] = 0;
                printf("\nBooking for seat %d cancelled.\n", seat_num);
            }
        } else if (choice == 3) {
            int count = 0;
            for (int i = 0; i < capacity; i++) {
                if (flight_seats[i] == 1) {
                    count++;
                }
            }
            printf("\nOccupied seats: %d\n", count);
        }
    } while (choice != 4);

    printf("Exiting.\n");
    return 0;
}
