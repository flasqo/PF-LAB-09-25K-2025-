#include <stdio.h>

void Denominations(int amount, int *notes) {
    notes[0] = amount / 5000;
    amount = amount % 5000;

    notes[1] = amount / 1000;
    amount = amount % 1000;

    notes[2] = amount / 500;
}

int main() {
    int amount;
    int notes[3] = {0, 0, 0};

    printf("Enter the amount to withdraw: ");
    scanf("%d", &amount);

    if (amount % 500 != 0) {
        printf("Invalid amount. Amount must be a multiple of 500.\n");
        return 1;
    }

    Denominations(amount, notes);

    printf("\nThe denominations are as followed:\n");
    printf("5000 x %d\n", notes[0]);
    printf("1000 x %d\n", notes[1]);
    printf("500 x %d\n", notes[2]);

    return 0;
}
