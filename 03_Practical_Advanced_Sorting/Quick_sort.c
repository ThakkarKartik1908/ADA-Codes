#include <stdio.h>
#include <time.h>

void printArray(int A[], int l, int r) {
    for(int i = l; i <= r; i++)
        printf("%d ", A[i]);
    printf("\n");
}

int partition(int A[],int l,int r) 
{ 
    int pivot=A[l]; 
    int i=l+1; 
    int j=r; 
    int temp; 

    printf("\nPartitioning: ");
    printArray(A, l, r);
    printf("Pivot = %d\n", pivot);

    while(1) 
    { 
        while(i<=r && A[i]<=pivot) 
            i++; 

        while(A[j]>pivot) 
            j--; 

        if(i<j) 
        { 
            printf("Swapping %d and %d\n", A[i], A[j]);

            temp=A[i]; 
            A[i]=A[j]; 
            A[j]=temp; 

            printf("Array: ");
            printArray(A, l, r);
        } 
        else 
            break; 
    } 

    printf("Swapping pivot %d with %d\n", A[l], A[j]);

    temp=A[l]; 
    A[l]=A[j]; 
    A[j]=temp; 

    printf("After Partition: ");
    printArray(A, l, r);

    return j; 
} 

void quickSort(int A[],int l,int r) 
{ 
    if(l<r) 
    { 
        printf("\nQuickSort on: ");
        printArray(A, l, r);

        int p=partition(A,l,r); 

        quickSort(A,l,p-1); 
        quickSort(A,p+1,r);
    } 
} 

int main() 
{ 
    int A[50],n,i; 
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");

    printf("Enter number of elements: "); 
    scanf("%d",&n); 

    printf("Enter elements:\n"); 
    for(i=0;i<n;i++) 
        scanf("%d",&A[i]); 

    // Start time
    clock_t start = clock();

    quickSort(A,0,n-1); 

    //  End time
    clock_t end = clock();

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nFinal Sorted array:\n"); 
    for(i=0;i<n;i++) 
        printf("%d ",A[i]);

    printf("\n\nExecution Time: %f seconds\n", time_taken);

    return 0; 
}