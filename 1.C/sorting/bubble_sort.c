#include<stdio.h>
void printArray(int *A,int n){
    for(int i=0; i<n; i++){
        printf("%d\t",A[i]);
    }
    printf("\n");
}
//Bubble sort
void bubbleSort(int* A, int n){
    for(int i=0; i<n-1; i++){
        printf("pass number:-%d\n",i+1);
        for(int j=0; j<n-i-1; j++){
            if(A[j]>A[j+1]){
                int temp=A[j];
                A[j]=A[j+1];
                A[j+1]=temp;
            }
        }
    }  
}
//Bubble sort Adaptive
void bubbleSortAdaptive(int* A, int n){
    int isSort=0;
    for(int i=0; i<n-1; i++){
        printf("pass number:-%d\n",i+1);
        isSort=1;
        for(int j=0; j<n-i-1; j++){
            if(A[j]>A[j+1]){
                int temp=A[j];
                A[j]=A[j+1];
                A[j+1]=temp;
                isSort=0;
            }
        }
        if(isSort){
        return;
    }
    }
    
}
int main(){
    int n;
    scanf("%d",&n);
    int A[n];
    for(int i=0; i<n; i++){
        scanf("%d",&A[i]);
    }
    printArray(A,n);
    printf("Bubble Sort:-\n");
    bubbleSort(A,n);
    printArray(A,n);
    printf("Bubble Sort Adaptive:-\n");
    bubbleSortAdaptive(A,n);
    printArray(A,n);
    return 0;
}