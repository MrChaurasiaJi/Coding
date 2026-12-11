#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("Count of numbers:- ");
    scanf("%d",&n);
    int arr[50];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Array:- ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    int count0=0;
    int count1=0;
    int count2=0;
    
    int arr1[50];
    for(int i=0; i<n; i++){
        if(arr[i]==0){
            count0=count0+1;
        }
        else if(arr[i]==1){
            count1=count1+1;
        }
        else if(arr[i]==2){
            count2=count2+1;
        }    
    }
    printf("%d\t%d\t%d\t\n",count0,count1,count2);
    printf("\n");
    for(int i=0; i<count0; i++){
        arr1[i]=0;
    }
    for(int i=count0; i<count0+count1; i++){
        arr1[i]=1;
    }
    for(int i=count0+count1; i<count0+count1+count2; i++){
        arr1[i]=2;
    }
    printf("Segrigated Array:-");
    for(int i=0; i<n; i++){
        printf("%d\t",arr1[i]);
    }
    return 0;
}