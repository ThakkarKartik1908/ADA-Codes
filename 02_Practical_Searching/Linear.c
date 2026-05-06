//Linear Search
#include <stdio.h>

int Linear_Search(int a[],int n,int x){
    for(int i=0 ; i<n ; i++){
       printf("pass %d :targate %d and CurrentElement %d\n",i+1,x,a[i]);
        if(a[i] == x){
            return i;
        }
    }
    return -1;

}

int main(){
    //input
    int a[5],x,ans,n;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");

    printf("enter no element:");
    scanf("%d",&n);

    for(int i=0 ;i<n ;i++){
        printf("enter element %d :" ,i+1);
        scanf("%d",&a[i]);
    }
    printf("enter element for search: ");
    scanf("%d",&x);
    ans = Linear_Search(a,n,x);
    if(ans == -1){
        printf("not found...");
    }else{
        printf("element found at index %d",ans);
    }

    return 0 ;

}