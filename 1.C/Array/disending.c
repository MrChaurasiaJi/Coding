#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("count of numbers:-");
    scanf("%d",&n);
    int arr[50];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array                :-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("Disending order Array:- ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}