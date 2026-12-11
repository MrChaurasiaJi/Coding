#include<stdio.h>
void addition(int r1, int c1,int arr1[r1][c1], int r2, int c2, int arr2[r2][c2]){
    int ans[r1][c1];

    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            ans[i][j]=0;
        }
    }
    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            ans[i][j]+=arr1[i][j]+arr2[i][j];
        }
    }
    for(int i=0; i<r1; i++){
        for(int j=0; j<c1; j++){
            printf("%d ",ans[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int r1,c1, r2,c2;
    printf("Rows of first matric:");
    scanf("%d",&r1);
    printf("colums of first matric:");
    scanf("%d",&c1);

    printf("Rows of second matric:");
    scanf("%d",&r2);
    printf("columns of second matric:");
    scanf("%d",&c2);

    if(r1!=r2 && c1!=c2){
        printf("You can't add these matrics because order of these matrics are not same.\n");
        return 0;
    }
    int arr1[r1][c1],arr2[r2][c2];
    printf("First matric:\n");
    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("\nSecond matric:\n");

    for(int i=0; i<r1; i++){
        for(int j=0; j<c2; j++){
            scanf("%d",&arr2[i][j]);
        }
    }
    printf("\n");
    addition(r1,c1,arr1,r2,c2,arr2);

    return 0;
}