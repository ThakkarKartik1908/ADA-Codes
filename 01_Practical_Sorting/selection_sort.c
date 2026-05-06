//selection sort
#include<stdio.h>

void selection_sort(int a[],int n){
    int count = 0 , i ,pass,min_ind,temp;
    for(pass=0 ; pass<n-1 ; pass++){
        min_ind = pass;
        for(i=pass+1 ; i<n ; i++){
            if(a[i]<a[min_ind]){
             min_ind = i;
            }
        }
        printf("min_ind : %d\n",a[min_ind]);
        temp = a[pass];
        a[pass] = a[min_ind];
        a[min_ind] = temp;
    
        printf("pass %d : ",pass+1);
        for(int i=0 ; i<n ; i++){
        printf("%d ",a[i]);
        
    }
    printf("\n");
   
    }
    
}

void Output(int a[],int n){
    printf("Output For Selection sort\n");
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
    
    selection_sort(a,n);

    Output(a,n);
}