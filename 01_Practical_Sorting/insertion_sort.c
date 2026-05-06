//insertion sort
#include<stdio.h>

void insertion_sort(int a[],int n){
   int i , key , j;
    for(i=1 ; i<n ; i++){
        key = a[i];
        j = i-1;
        while(j>=0 && a[j]>key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key ;
        printf("pass %d : ",i);
        for(int i=0 ; i<n ; i++){
        printf("%d ",a[i]);
       
    }
      printf("\n");
    }
    
}

void Output(int a[],int n){
    printf("Output For Insertion sort\n");
    for(int i=0 ; i<n ; i++){
        printf("%d ",a[i]);
    }
}

void main(){
    int a[5],n=5;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    for(int i=0 ; i<n ; i++){
        printf("Enter element %d :",i+1);
        scanf("%d",&a[i]);
    }
    
    insertion_sort(a,n);

    Output(a,n);
}