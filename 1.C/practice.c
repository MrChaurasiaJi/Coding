#include<stdio.h>
#include<conio.h>
void pallandrom(int arr[], int n){
    int num;
    for(int i=0; i<n; i++){
        if(arr[i]!=arr[n-i-1]){
            num=1;
            break;
        }
    }
    if(num==1){
        printf("not pallandrom");
    }else{
        printf("pallandrom");
    }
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
    pallandrom(arr,n);
    return 0;
}