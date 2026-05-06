/*Problem 2: You are given an array of k lists; each list is sorted in ascending order.
Merge all the lists into one sorted list and return it.
Example 1:
Input: lists = [[1,4,5],[1,3,4],[2,6]]
Output: [1,1,2,3,4,4,5,6]
Example 2:
Input: lists = [[5,9],[2,4,6]]
Output: [2,4,5,6,9]*/
#include<stdio.h>
#include<string.h>

int longestValidParentheses(char s[]){
    int stack[100],top=-1;
    int max=0,i;

    stack[++top]=-1;

    for(i=0;i<strlen(s);i++){
        if(s[i]=='('){
            stack[++top]=i;
        }
        else{
            top--;
            if(top==-1){
                stack[++top]=i;
            }
            else{
                int len=i-stack[top];
                if(len>max){
                    max=len;
                }
            }
        }
    }
    return max;
}

int main(){
    char s[100];
     printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollnment NO.: 240410107057\n");

    printf("\nEnter parentheses string: ");
    scanf("%s",s);

    printf("Longest Valid Parentheses Length: %d", longestValidParentheses(s));

    return 0;
}

