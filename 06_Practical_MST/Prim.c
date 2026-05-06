#include <stdio.h>
#define V 5
int main(){
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    int graph[V][V]={
        {0,2,0,6,0},
        {2,0,3,8,5},
        {0,3,0,0,7},
        {6,8,0,0,9},
        {0,5,7,9,0}
    };

    int selected[V]={0};
    int minCost=0;

    selected[0]=1;

    printf("Following are the edges in the constructed MST\n");

    for(int i=0;i<V-1;i++){
        int min=9999,x =0,y=0;

        for(int j=0;j<V;j++) {
            if(selected[j]){
                for(int k=0;k<V;k++) {
                    if(!selected[k] && graph[j][k]!=0){
                        if(graph[j][k]<min){
                            min=graph[j][k];
                            x=j;
                            y=k;
                        }
                    }
                }
            }
        }

        printf("%d -- %d == %d\n", x, y, min);
        minCost=minCost+min;
        selected[y]=1;
    }

    printf("Minimum Cost Spanning Tree: %d\n", minCost);

    return 0;
}
