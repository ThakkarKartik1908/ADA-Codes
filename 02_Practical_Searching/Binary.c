//Binary Search
#include <stdio.h>
int pass = 1;

int Binary_Search(int a[],int key,int low,int high){
   if(low > high){
    return -1;
   }
    int mid = (low +high)/2;
    printf("pass %d : mid=%d and value=%d\n",pass,mid,a[mid]);
    pass++;
    if(key == a[mid]){
        return mid;
    }else if(key > a[mid]){
        return Binary_Search(a,key,mid+1,high);
    }else if(key < a[mid]){
        return Binary_Search(a,key,low,mid-1);
    }
}

int main(){
    //input
    int a[5],key,ans,n,low = 0;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");

    printf("enter no element:");
    scanf("%d",&n);
    int high = n-1;
    printf("enter in sorted form..\n");
    for(int i=0 ;i<n ;i++){
        printf("enter element %d :" ,i+1);
        scanf("%d",&a[i]);
    }
    printf("enter element for search: ");
    scanf("%d",&key);
    ans = Binary_Search(a,key,low,high);
    if(ans == -1){
        printf("not found...");
    }else{
        printf("element found at index %d",ans);
    }

    return 0 ;

}