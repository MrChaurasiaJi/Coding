#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i;
    int count=0;
    printf("Enter String:-");
    gets(str);
    for(i=0; str[i]!='\0'; i++);
    for(int j=0; j<i; j++){
        if(str[j]=='a' || str[j]=='e' || str[j]=='i' || str[j]=='o' || str[j]=='u' ){
            count ++;
        }
    }
    printf("%d",count);
    return 0;
}