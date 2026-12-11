#include<stdio.h>
#include<conio.h>

int main(){
    char press;
    printf("-:Solve Matrics:-\n");
    printf("if you add matrics press(+):-\n");
    printf("if you Subtract matrics press(-):-\n");
    printf("if you Multiply matrics press(*):-\n");
    printf("if you Transpose(A') of matrics press (t):-\n");
    printf("if you Find determinant|A| of matrics press (d):-\n");
    printf("if you find Minor factor(M) of matrics Press (m):-\n");
    printf("if you find Co-factor(A) of matrics press (a):-\n");
    scanf("%c", &press);

    if(press=='+'){
        printf("Addition of matrics:-\n");
        int r1, c1, r2, c2;
        printf("rows of first matric: ");
        scanf("%d",&r1);
        printf("Columns of first matric: ");
        scanf("%d",&c1);
        printf("rows of Second matric: ");
        scanf("%d",&r2);
        printf("Columns of first matric: ");
        scanf("%d",&c2);
        int arr1[r1][c1];
        int arr2[r2][c2];
        int arr3[r1][c2];
        printf("value of first matric:-");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
            scanf("%d", &arr1[i][j]);
            }
        }
        printf("value of second matric:-");
        for(int i=0; i<r2; i++){
            for(int j=0; j<c2; j++){
            scanf("%d", &arr2[i][j]);
            }
        }
        printf("Addition of matrics %dX%d:-\n",r1,c2);
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                arr3[i][j]=arr1[i][j]+arr2[i][j];
            }
        }
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                printf("%d\t", arr3[i][j]);
            }
            printf("\n");
        }
        
    }

    if(press=='-'){
        printf("Subtraction of matrics:-\n");
        int r1, c1, r2, c2;
        printf("rows of first matric: ");
        scanf("%d",&r1);
        printf("Columns of first matric: ");
        scanf("%d",&c1);
        printf("rows of Second matric: ");
        scanf("%d",&r2);
        printf("Columns of first matric: ");
        scanf("%d",&c2);
        int arr1[r1][c1];
        int arr2[r2][c2];
        int arr3[r1][c2];
        printf("value of first matric:-");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
            scanf("%d", &arr1[i][j]);
            }
        }
        printf("value of second matric:-");
        for(int i=0; i<r2; i++){
            for(int j=0; j<c2; j++){
            scanf("%d", &arr2[i][j]);
            }
        }
        printf("Subtraction of matrics :-\n");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                arr3[i][j]=arr1[i][j]-arr2[i][j];
            }
        }
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                printf("%d\t", arr3[i][j]);
            }
            printf("\n");
        }
    }

    else if(press=='*'){
        printf("multiplication of matrics:-\n");
        int r1, c1, r2, c2;
        printf("rows of first matric: ");
        scanf("%d",&r1);
        printf("Columns of first matric: ");
        scanf("%d",&c1);
        printf("rows of Second matric: ");
        scanf("%d",&r2);
        printf("Columns of first matric: ");
        scanf("%d",&c2);
        int arr1[r1][c1];
        int arr2[r2][c2];
        int arr3[r1][c2];
        printf("value of first matric:-");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
            scanf("%d", &arr1[i][j]);
            }
        }
        printf("value of second matric:-");
        for(int i=0; i<r2; i++){
            for(int j=0; j<c2; j++){
                scanf("%d", &arr2[i][j]);
            }
        }
        printf("Multiplication of matrics:-\n");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                arr3[i][j]=0;
            }
        }
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                for(int k=0; k<c1; k++){
                   arr3[i][j]+=arr1[i][k]*arr2[k][j];
                }
            }
        }
        for(int i=0; i<r1; i++){
            for(int j=0; j<c2; j++){
                printf("%d\t",arr3[i][j]);
            }
            printf("\n");
        }
    }
    else if(press=='t'){
        printf("Transpose of matrics:-\n");
        int r1, c1;
        printf("rows of first matric: ");
        scanf("%d",&r1);
        printf("Columns of first matric: ");
        scanf("%d",&c1);
        int arr1[r1][c1];
        
        printf("value of first matric:-");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
            scanf("%d", &arr1[i][j]);
            }
        }
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
                printf("%d\t",arr1[j][i]);
            }
            printf("\n");
        }
    }
    
    else if(press=='d'){
        printf("Determinant of matrics:-\n");
        int r1, c1;
        printf("rows of first matric: ");
        scanf("%d",&r1);
        printf("Columns of first matric: ");
        scanf("%d",&c1);
        int arr1[r1][c1];
        
        printf("value of first matric:-");
        for(int i=0; i<r1; i++){
            for(int j=0; j<c1; j++){
            scanf("%d", &arr1[i][j]);
            }
        }
        
    }

        
    
    return 0;
}