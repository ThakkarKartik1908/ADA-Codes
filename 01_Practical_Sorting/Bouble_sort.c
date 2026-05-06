//Bubble sort
#include<stdio.h>

void Bubble_sort(int a[],int n){
    int count = 0 , i ,pass,temp;
    for(pass=0 ; pass<n-1 ; pass++){
        for(i=0 ; i<n-1-pass ; i++){
            if(a[i]>a[i+1]){
                temp = a[i];
                a[i] = a[i+1];
                a[i+1] = temp;
                count++;
            }
        }
        printf("pass %d : ",pass+1);
        for(int i=0 ; i<n ; i++){
        printf("%d ",a[i]);
    }
    printf("\n");
     if(count==0){
        printf("element are sorted\n");
        break;
        }
    }
    
}

void Output(int a[],int n){
    printf("Output For Bubble sort\n");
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
    
    Bubble_sort(a,n);

    Output(a,n);
}