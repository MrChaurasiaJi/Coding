#include<stdio.h>
#include<string.h>
int main(){
    char name[20];
    gets(name);
    int n=strlen(name);
    int count;
    for(int i=0; i<n/2; i++){
        if(name[i]!=name[n-1]){
            count=1;
            break;
        }
        n--;
    }
    if(count==1){
        printf("Not pallandrom");
    }
    else{
        printf("pallandrom");
    }
    return 0;
}