#include<stdio.h>
#include<conio.h>
int main(){
    int n,m;
    int arr1[50];
    int arr2[50];
    int arr[50];
    printf("count of numbers in first array:- ");
    scanf("%d",&m);
    for(int i=0; i<m; i++){
        scanf("%d",&arr1[i]);
    }

    printf("count of numbers in second array:- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr2[i]);
    }
    printf("First Array:-\t");
    for(int i=0; i<m; i++){
        printf("%d\t",arr1[i]);
    }
    printf("\n");
    printf("Second Array:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr2[i]);
    }

    printf("\n");
    
    for(int i=0; i<n+m; i++){
        if(i<m){
        arr[i]=arr1[i];
        }
        else{
            arr[i]=arr2[i-m];
        }
    }
    printf("Merged Array:-\t");
    for(int i=0; i<n+m; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}