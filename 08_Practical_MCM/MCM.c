// Matrix Chain Multiplication
#include <stdio.h>
#include <limits.h>

// Function to print optimal parenthesization
void printOptimal(int s[][20], int i, int j) {
    if (i == j) {
        printf("A%d", i);
        return;
    }

    printf("(");
    printOptimal(s, i, s[i][j]);
    printOptimal(s, s[i][j] + 1, j);
    printf(")");
}

// Matrix Chain Multiplication function
void matrixChainOrder(int p[], int n) {
    int m[20][20], s[20][20];

    for (int i = 1; i < n; i++)
        m[i][i] = 0;

    for (int L = 2; L < n; L++) {
        for (int i = 1; i < n - L + 1; i++) {
            int j = i + L - 1;
            m[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int q = m[i][k] + m[k + 1][j]
                        + p[i - 1] * p[k] * p[j];

                if (q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k; // store split point
                }
            }
        }
    }

    printf("Minimum multiplications: %d\n", m[1][n - 1]);

    printf("Optimal order: ");
    printOptimal(s, 1, n - 1);
    printf("\n");
}

int main() {

    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    int n;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    int p[20];

    printf("Enter dimensions array (size %d): ", n + 1);
    for (int i = 0; i <= n; i++) {
        scanf("%d", &p[i]);
    }

    matrixChainOrder(p, n + 1);

    return 0;
}
