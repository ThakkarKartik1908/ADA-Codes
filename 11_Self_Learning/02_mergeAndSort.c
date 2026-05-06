/*Problem 2: You are given an array of k lists; each list is sorted in ascending order.
Merge all the lists into one sorted list and return it.
Example 1:
Input: lists = [[1,4,5],[1,3,4],[2,6]]
Output: [1,1,2,3,4,4,5,6]
Example 2:
Input: lists = [[5,9],[2,4,6]]
Output: [2,4,5,6,9]*/
#include <stdio.h>

int main() {
    int k;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollnment NO.: 240410107057\n");
    printf("Enter number of lists: ");
    scanf("%d", &k);

    int size[k];

    // Input sizes
    for(int i = 0; i < k; i++) {
        printf("Enter size of list %d: ", i + 1);
        scanf("%d", &size[i]);
    }

    // Declare matrix with max size
    int arr[k][100];

    // Input elements
    for(int i = 0; i < k; i++) {
        printf("Enter elements of list %d (sorted): ", i + 1);
        for(int j = 0; j < size[i]; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int index[k]; // to track current position
    for(int i = 0; i < k; i++) {
        index[i] = 0;
    }

    int total = 0;
    for(int i = 0; i < k; i++) {
        total += size[i];
    }

    int result[total];

    // Merge process
    for(int i = 0; i < total; i++) {
        int min = 9999, minList = -1;

        for(int j = 0; j < k; j++) {
            if(index[j] < size[j]) {
                if(arr[j][index[j]] < min) {
                    min = arr[j][index[j]];
                    minList = j;
                }
            }
        }

        result[i] = min;
        index[minList]++;
    }

    // Output
    printf("\nMerged Sorted List:\n");
    for(int i = 0; i < total; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}