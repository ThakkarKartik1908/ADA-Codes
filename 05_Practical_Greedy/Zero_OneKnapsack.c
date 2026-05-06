#include <stdio.h>
 void sort(int weight[], int value[], float ratio[], int n) {
    int i, j;
    float tempRatio;
    int tempWeight, tempValue;
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(ratio[i] < ratio[j]) {
                tempRatio = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = tempRatio;
                tempWeight = weight[i];
                weight[i] = weight[j];
                weight[j] = tempWeight;
                tempValue = value[i];
                value[i] = value[j];
                value[j] = tempValue;
            }
        }
    }
}
int main() {
    int n, i;
    float capacity, totalProfit = 0;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");

    printf("Enter number of items: ");
    scanf("%d", &n);
    int weight[n], value[n];
    float ratio[n];
    for(i = 0; i < n; i++) {
        printf("Enter weight and value of item %d: ", i+1);
        scanf("%d %d", &weight[i], &value[i]);
        ratio[i] = (float)value[i] / weight[i];
    }
    printf("Enter capacity of knapsack: ");
    scanf("%f", &capacity);
    sort(weight, value, ratio, n);
for(i = 0; i < n; i++) {
        if(capacity >= weight[i]) {
            capacity -= weight[i];
            totalProfit += value[i];
        } else {
            totalProfit += ratio[i] * capacity;
            break;
        }
    }
    printf("Maximum Profit = %.2f\n", totalProfit);
    return 0;
}
