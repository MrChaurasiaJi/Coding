#include<stdio.h>
//printArray
void printArray(int* A, int n){
    for(int i=0; i<n; i++){
        printf("%d\t",A[i]);
    }
    printf("\n");
}

// insertion sort
void insertion(int* A, int n){
    int key,j;
    for(int i=1; i<=n-1; i++){
        key=A[i];
        j=i-1;
        printf("pass:-%d",i);
        while(j>=0 && A[j]>key){
           A[j+1]=A[j];
           j--;
        }
        A[j+1]=key;
    }
}
int main(){
    int A[]={1,2,3,4,5};
    int n=5;
    printArray(A,n);
    insertion(A,n);
    printArray(A,n);
    return 0;
}