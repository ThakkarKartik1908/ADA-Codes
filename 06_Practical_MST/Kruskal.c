#include<stdio.h>
struct Edge {
    int u,v,w;
};

int parent[10];

int find(int x) {
    while(parent[x]!=x)
        x=parent[x];
    return x;
}

void unionSet(int a,int b) {
    parent[a]=b;
}

void sort(struct Edge e[],int n) {
    int i,j;
    struct Edge temp;
    for(i=0;i<n-1;i++){
        for (j=0;j<n-i-1;j++){
            if (e[j].w>e[j+1].w){
                temp=e[j];
                e[j]=e[j + 1];
                e[j+1]=temp;
            }
        }
    }
}

int main(){
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollment no:240410107057\n");
    int n=4,e=5;
    struct Edge edge[5]={
        {0,1,10},
        {0,2,6},
        {0,3,5},
        {1,3,15},
        {2,3,4}
    };
    for(int i=0;i<n;i++)
        parent[i]=i;
    sort(edge, e);

    int minCost=0;
    printf("Following are the edges in the constructed MST\n");
    for(int i=0; i<e;i++){
        int a=find(edge[i].u);
        int b=find(edge[i].v);

        if (a!=b) {
            printf("%d -- %d == %d\n",edge[i].u,edge[i].v,edge[i].w);
            minCost=minCost+edge[i].w;
            unionSet(a,b);
        }
    }
    printf("Minimum Cost Spanning Tree: %d\n",minCost);
  return 0;
}

