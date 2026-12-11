#include<stdio.h>
#include<conio.h>
int main(){
    int n,m;
    int arr1[50];
    int arr2[50];
    int arr[100];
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
    for(int i=0,j=0; j<m && i<m+n; i+=2, j++){
        arr[i]=arr1[j];
        arr[i+1]=arr2[j];
    }
    
    printf("Alternamte Merged Array:-\t");
    for(int i=0; i<n+m; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}