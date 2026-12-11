#include<stdio.h>
#include<conio.h>
int main(){
    int n,pos, item, num;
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

    printf("Howmuch number you insert: ");
    scanf("%d", &num);
    for(int i=0; i<num; i++){
        printf("Enter position of %d item to insert: ",i+1);
        scanf("%d",&pos);
    
        printf("Enter %d item to insert: ",i+1);
        scanf("%d", &item);

        for(int i=n-1; i>=pos-1; i--){
            arr[i+1]=arr[i];
        }
        arr[pos-1]=item;
        n++;
    }
    for(int i=0; i<n; i++){
        printf("%d\t ",arr[i]);
    }
return 0;
}