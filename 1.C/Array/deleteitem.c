#include<stdio.h>
int main(){
    int n,num,count=0,number;
    printf("Count of numbers: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("how much number you delete in this array: ");
    scanf("%d",&number);
    for(int i=1; i<=number; i++){
        printf("Enter number to delete in this array: ");
        scanf("%d",&num);
        int found=0;
        for(int i=0; i<n; i++){
            if(num==arr[i]){
               found=1;
                for(int j=i; j<n-1; j++){
                    arr[j] = arr[j+1];
                }
                n--;
                i--;
            }
        }
        if(!found){
            printf("%d is not in array\n",num);
        }
    
    }
    printf("\n");
    printf("Final array:-\t ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}