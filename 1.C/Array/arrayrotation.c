#include<stdio.h>
#include<conio.h>
int main(){
    int n, arr[50];
    printf("counts of Numbers:-");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    
    int num;
    printf("Howmuch times you rotate this array:-");
    scanf("%d",&num);
    if(num==n){
        for(int i=0; i<n; i++){
             printf("%d\t",arr[i]);
        }
        return 0;    
    }
    for(int i=0; i<num; i++){
        int a=arr[0];
        for(int i=0; i<n; i++){
            arr[i]=arr[i+1];    
        }
        arr[n-1]=a;
           
    }
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}