#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printArray(int A[], int l, int r) {
    for(int i = l; i <= r; i++)
        printf("%d ", A[i]);
    printf("\n");
}

void merge(int A[],int l,int mid,int r) 
{ 
    int i,j,k; 
    int n1=mid-l+1; 
    int n2=r-mid; 

    int *LEFT = (int*)malloc(n1 * sizeof(int));
    int *RIGHT = (int*)malloc(n2 * sizeof(int));

    for(i=0;i<n1;i++) 
        LEFT[i]=A[l+i]; 

    for(j=0;j<n2;j++) 
        RIGHT[j]=A[mid+1+j]; 

    printf("\nMerging:\nLEFT: ");
    for(i=0;i<n1;i++) printf("%d ", LEFT[i]);

    printf("\nRIGHT: ");
    for(j=0;j<n2;j++) printf("%d ", RIGHT[j]);
    printf("\n");

    i=0; 
    j=0; 
    k=l; 

    while(i<n1 && j<n2) 
    { 
        if(LEFT[i]<=RIGHT[j]) 
        { 
            A[k]=LEFT[i]; 
            i++; 
        } 
        else 
        { 
            A[k]=RIGHT[j]; 
            j++; 
        } 
        k++;
    } 

    while(i<n1) 
    { 
        A[k]=LEFT[i]; 
        i++,k++; 
    } 

    while(j<n2) 
    { 
        A[k]=RIGHT[j]; 
        j++,k++; 
    } 

    printf("After Merge: ");
    printArray(A, l, r);

    free(LEFT);
    free(RIGHT);
} 

void mergeSort(int A[],int l,int r) 
{ 
    if(l<r) 
    { 
        int mid=(l+r)/2; 

        printf("Dividing: ");
        printArray(A, l, r);

        mergeSort(A,l,mid); 
        mergeSort(A,mid+1,r); 
        merge(A,l,mid,r); 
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

    //  Start Time
    clock_t start = clock();

    mergeSort(A,0,n-1); 

    //  End Time
    clock_t end = clock();

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nFinal Sorted array:\n"); 
    for(i=0;i<n;i++) 
        printf("%d ",A[i]);

    printf("\n\nExecution Time: %f seconds\n", time_taken);

    return 0; 
}