#include <stdio.h>

int main() {
    float c, f;
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        printf("กรอกอุณหภูมิ (C): ");
        scanf("%f", &c);

        f = (c * 1.8) + 32;

        printf("อุณหภูมิ %.2f C = %.2f F\n", c, f);

        printf("ต้องการคำนวณต่อหรือไม่ (y/n): ");
        scanf(" %c", &choice);
    }

    return 0;
}