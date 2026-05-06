#include<stdio.h> 
 
int main() 
{ 
    int n,i,j; 
    int start[20],finish[20],temp; 
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
 
    printf("\nEnter number of activities : "); 
    scanf("%d",&n); 
 
    printf("\nEnter start time : "); 
    for(i=0;i<n;i++) 
        scanf("%d",&start[i]); 
    printf("\nEnter finish time : "); 
    for(i=0;i<n;i++) 
        scanf("%d",&finish[i]); 
 
    for(i=0;i<n-1;i++) 
    { 
        for(j=0;j<n-1-i;j++) 
        { 
            if(finish[j] > finish[j+1]) 
            { 
                temp = finish[j]; 
                finish[j] = finish[j+1]; 
                finish[j+1] = temp; 
                temp = start[j]; 
                start[j] = start[j+1]; 
                start[j+1] = temp; 
            } 
        } 
    } 
    printf("\nSelected activities : "); 
    i=0; 
    printf("\nActivity %d (Started=%d,Finished=%d)",i+1,start[i],finish[i]); 
 
    for(j=1;j<n;j++)
        { 
        if(start[j] >= finish[i]) 
        { 
            printf("\nActivity %d (Started=%d,Finished=%d)",j+1,start[j],finish[j]); 
            i=j; 
        } 
    } 
    return 0; 
}