#include <stdio.h>

float Discount(float *prices, int size) {
    float total = 0;

    for (int i = 0; i < size; i++) {
        if (prices[i] < 1000) {
            prices[i] = prices[i] * 0.90;
        } else if (prices[i] <= 5000) {
            prices[i] = prices[i] * 0.85;
        } else {
            prices[i] = prices[i] * 0.75;
        }
        total = total + prices[i];
    }
    return total;
}

int main() {
    float prices[5];
    float After_Discount;

    printf("Enter prices of 5 products:\n");
    for (int i = 0; i < 5; i++) {
        printf("Product %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    After_Discount = Discount(prices, 5);

    printf("\nPrices after discount:\n");
    for (int i = 0; i < 5; i++) {
        printf("Product %d: Rs. %.2f\n", i + 1, prices[i]);
    }

    printf("\nTotal amount after discount: Rs. %.4f\n", After_Discount);

    return 0;
}
