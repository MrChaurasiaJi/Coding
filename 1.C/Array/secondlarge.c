#include<stdio.h>
#include<conio.h>
#include<limits.h>
int main(){
    int n;
    printf("Count of numbers:- ");
    scanf("%d",&n);
    int arr[50];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array                               :-");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]<arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Assending Order Array               :- ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("Second Largest Element in this Array:- %d",arr[1]);
    return 0;

}