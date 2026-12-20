
#include <stdio.h>

int main() {
    char name[50];
    int units;
    float bill;

    printf("Enter customer name: ");
    scanf("%49s", name);

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 1.5;
    else if (units <= 200)
        bill = 100 * 1.5 + (units - 100) * 2.5;
    else
        bill = 100 * 1.5 + 100 * 2.5
               + (units - 200) * 4.0;

    printf("\n--- Electricity Bill ---\n");
    printf("Customer: %s\n", name);
    printf("Units Consumed: %d\n", units);
    printf("Total Bill: Rs. %.2f\n", bill);

    return 0;
}
