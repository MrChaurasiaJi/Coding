#include<stdio.h>

void reverse(int arr[], int n){
    for(int i=0; i<n/2; i++){
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    }
    printf("reverse:-");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }

    printf("\n");
    printf("alternate reverse:-");
    for(int i=0; i<n; i+=2){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

int main(){
    int n;
    printf("count of numbers: ");
    scanf("%d",&n);
    int arr[n];           //[1,2,3,4,5]

    for(int i=0; i<n; i++){
        printf("%d number: ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
        printf("\n");
    
   reverse(arr,n);
   
    return 0;
}