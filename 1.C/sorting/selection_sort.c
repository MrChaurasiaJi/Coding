#include<stdio.h>
void printArray(int* A, int n){
    for(int i=0; i<n; i++){
        printf("%d\t",A[i]);
    }
    printf("\n");
}

//selection sort
void selection(int *A, int n){
    int index;
    for(int i=0; i<n-1; i++){
        index=i;
        for(int j=i+1; j<n; j++){
            if(A[j]<A[index]){
               index=j;
            }
        }
        int temp=A[i];
        A[i]=A[index];
        A[index]=temp;
    }
}
int main(){
    int A[]={8,5,2,10,1};
    int n=5;
    printArray(A,n);
    selection(A,n);
    printArray(A,n);
    return 0;
}