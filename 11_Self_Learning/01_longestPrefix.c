/*Problem 1: Write a function to find the longest common prefix string amongst 
an array of strings. If there is no common prefix, return an empty string "".
Example 1:
Input: strs = ["flower","flow","flight"]
Output: "fl"
Example 2:
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.*/
#include <stdio.h>
#include <string.h>

void longestPrefix(char str[][50],int n){
    char prefix[50];
    int i,j;

    strcpy(prefix,str[0]);   // take first string as prefix

    for(i=1;i<n;i++){
        j=0;

        // compare characters
        while(prefix[j] == str[i][j] && prefix[j] != '\0' && str[i][j] != '\0'){
            j++;
        }

        prefix[j]='\0';   // cut prefix at mismatch
    }

    if(strlen(prefix)==0){
        printf("No Common Prefix");
     }
       else{
        printf("Longest Common Prefix: %s", prefix);
       }
}

int main(){
    int n;
    printf("Name:Thakkar Kartik Pramodkumar\n");
    printf("Enrollnment NO.: 240410107057\n");
    printf("Enter number of strings: ");
    scanf("%d",&n);

    char str[n][50];

    printf("Enter strings:\n");
    for(int i=0;i<n;i++) {
        scanf("%s",str[i]);
    }

    longestPrefix(str, n);

    return 0;
}
