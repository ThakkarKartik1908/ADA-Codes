#include <stdio.h>
void sort(int id[], int deadline[], int profit[], int n) {
    int i, j;
    int temp;
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(profit[i] < profit[j]) {
                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
                temp = deadline[i];
                deadline[i] = deadline[j];
                deadline[j] = temp;
                temp = id[i];
                id[i] = id[j];
                id[j] = temp;
            }
        }
    }
}
int main() {
    int n, i, j;
    int maxDeadline = 0, totalProfit = 0;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");

    printf("Enter number of jobs: ");
    scanf("%d", &n);
    int id[n], deadline[n], profit[n];
    for(i = 0; i < n; i++) {
        id[i] = i + 1;
        printf("Enter deadline and profit of job %d: ", i+1);
        scanf("%d %d", &deadline[i], &profit[i]);
        if(deadline[i] > maxDeadline)
            maxDeadline = deadline[i];
    }
    sort(id, deadline, profit, n);
    int slot[maxDeadline];
    for(i = 0; i < maxDeadline; i++)
        slot[i] = -1;
    for(i = 0; i < n; i++) {
        for(j = deadline[i] - 1; j >= 0; j--) {
            if(slot[j] == -1) {
                slot[j] = id[i];
                totalProfit += profit[i];
                break;
            }
        }
    }
    printf("Selected Jobs: ");
    for(i = 0; i < maxDeadline; i++) {
        if(slot[i] != -1)
            printf("J%d ", slot[i]);
    }
    printf("\nTotal Profit = %d\n", totalProfit);
    return 0;
}
