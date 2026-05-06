// Dynamic Programming I | Make a Change Problem
#include<stdio.h>

int min(int a,int b){
    if(a>b){
        return b;
    }else{
        return a;

    }

}


void mkp(){
int n[2] = {1,4,6},N;
printf("enter no of amount :");
scanf("%d",&N);
  int c[3][N+1];
  for(int i=0;i<=2;i++)
    { c[i][0] = 0;

}

    for(int i=0;i<=2;i++){
        for(int j=1;j<=N;j++){
                    if(i==0&&j<n[i]){
                    c[i][j] = 99;

                    }else if(i==0 && j>= n[i]){
                    c[i][j] = 1+ c[0][j-n[i]];
                    }
                    else if(i>0 && j<n[i]){

                    c[i][j]=c[i-1][j];

                    }else{

                    c[i][j]=min(c[i-1][j],1+c[i][j-n[i]]);

                    }

        }

    }
    printf("dp table:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<=8;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

    printf("Min. no. of coins=%d\n",c[2][N]);

    int i = 2 , j = N;
    while(j>0){
             //printf("ans %d",c[i][j]);
        if(c[i][j]==c[i-1][j]){
            i=i-1;
        }else if(c[i][j]==1+c[i][j-n[i]]){
            printf("coin :%d\n",n[i]);
            j= j-n[i];
        }
    }
    
}

int main(){
printf("Name:Thakkar Kartik Pramodkumar\n");
printf("Enrollment no:240410107057\n");
mkp();

}