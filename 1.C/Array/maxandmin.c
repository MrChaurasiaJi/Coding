#include<stdio.h>
#include<conio.h>
void maxandmin(int arr[],int n){
    int max=0;
    int min=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<=min){
            min=arr[i];
        }
    }    
    printf("Maximum Number is:-%d\n",max);
    printf("Minimum Number is:-%d\n",min);
}
int main(){
    int n;
    printf("Size of Array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("%d element:-",i+1);
        scanf("%d",&arr[i]);
    }
    maxandmin(arr,n);

    return 0;
}