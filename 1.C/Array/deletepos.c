#include<stdio.h>
#include<conio.h>
int main(){
     int n,pos,num;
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
    
    printf("Howmuch number you Delete in this Array: ");
    scanf("%d",&num);
    for(int i=0; i<num; i++){
        printf("Enter pos to delete item: ");
        scanf("%d",&pos);
        if(pos>n-1){
            printf("%d position is not in array\n\n",pos);
            continue;
        }
        for(int i=pos-1; i<=n; i++){
            arr[i]=arr[i+1];
            n--;
        }
        
    }
    printf("\n");
    printf("Final Array:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
 
}