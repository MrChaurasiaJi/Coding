#include<stdio.h>
#include<conio.h>
void search(int arr[],int n, int val){
    int count=0;
    for(int i=0; i<n; i++){
        if(arr[i]==val){
            count++;
            printf("%d is in index:-%d\n",val, i);
        }
    }
    printf("Count of %d in this array:%d",val,count);
}
int main(){
    int n,item,count=0;
    printf("Count of numbers: ");
    scanf("%d", &n);
    int arr[n];

    for(int i=0; i<n; i++){
        printf("%d number: ",i+1);
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("value of item to search: ");
    scanf("%d", &item);
    for(int i=0; i<n; i++){
        if(arr[i]==item){
            count++;
            printf("%d is in index:-%d\n",item, i);
        }
    }
    if(count==0){
        printf("%d is not Belongs to in this array \n",item);
    }
    printf("count of item(%d):-%d",item, count);
    printf("\n \n");
    search(arr,n,item);
    return 0;
}