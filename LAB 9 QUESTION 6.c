#include <stdio.h>

void calculate_value(float price[], int stock[], float total_value[], int size) {
    for (int i = 0; i < size; i++) {
        total_value[i] = price[i] * stock[i];
    }
}

void apply_discount(float total_value[], int stock[], int size) {
    for (int i = 0; i < size; i++) {
        if (stock[i] >= 3 && stock[i] <= 5) {
            total_value[i] = total_value[i] * 0.90;
        } else if (stock[i] > 5) {
            total_value[i] = total_value[i] * 0.80;
        }
    }
}

int main() {
    float price[5];
    int stock[5];
    float total_value[5];

    printf("Enter book details (price and stock):\n");
    for (int i = 0; i < 5; i++) {
        printf("Book %d price: ", i + 1);
        scanf("%f", &price[i]);
        printf("Book %d stock: ", i + 1);
        scanf("%d", &stock[i]);
    }

    calculate_value(price, stock, total_value, 5);
    apply_discount(total_value, stock, 5);

    printf("\nBook Values After Change:\n");
    for (int i = 0; i < 5; i++) {
        printf("Book %d , Total Value: Rs. %.4f\n", i + 1, total_value[i]);
    }

    return 0;
}
