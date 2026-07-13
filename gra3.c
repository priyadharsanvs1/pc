#include <stdio.h>

int main() {
    int a, bill, range;

    printf("Enter the EB reading: ");
    scanf("%d", &a);

    if (a < 200)
        range = 1;
    else if (a <= 500)

        range = 2;
    else if (a <= 1000)
        range = 3;
    else
        range = 4;

    switch (range) {
        case 1:
            bill = a * 3;
            break;

        case 2:
            bill = (a - 200) * 4 + 600;
            break;
ll
        case 3:
            bill = (a - 500) * 8 + 1800;
            break;

        case 4:
            bill = (a - 1000) * 10 + 5800;
            break;

        default:
            printf("Invalid input");
            return 0;
    }

    printf("EB Bill = %d", bill);

    return 0;
}
