#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    int arr[50];
    printf("Count of numbers:-");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array          :- ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("leader Elements:- ");
    for(int i=0; i<n; i++){
        int found=1;
        for(int j=i+1; j<n; j++){
            if(arr[i]<arr[j]){
                found=0;
                break;
            }  

        }
        if(found){
            printf("%d\t",arr[i]);
        }
    }
    
    return 0;
}