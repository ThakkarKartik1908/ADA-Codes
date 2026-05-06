#include <stdio.h>
int main() {
    int coins[] = {50, 20, 10, 5, 2, 1};
    int n = 6;
    int amount, i;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    printf("Enter the amount: ");
    scanf("%d", &amount);
    printf("Minimum coins required:\n");
    for(i = 0; i < n; i++) {
        if(amount >= coins[i]) {
            int count = amount / coins[i];
            printf("%d coin(s) of %d\n", count, coins[i]);
            amount = amount % coins[i];
        }
    }
    return 0;
}
