#include<stdio.h>
#include<conio.h>
#include<limits.h>

//insertion of item.
void insert(int arr[50],int n){
    printf("\n");
    printf("-:  insert items in Array  :-\n\n");
    int num,pos,item;
    printf("  Howmuch number you insert: ");
    scanf("%d", &num);
    printf("\n");
    for(int i=0; i<num; i++){
        printf("  Enter position of %d item : ",i+1);
        scanf("%d",&pos);
    
        printf("  Enter %d item to insert   : ",i+1);
        scanf("%d", &item);

        for(int i=n-1; i>=pos-1; i--){
            arr[i+1]=arr[i];
        }
        arr[pos-1]=item;
        n++;
    }
    printf("\n");
    printf("  Array After the Insertion     :- ");
    for(int i=0; i<n; i++){
        printf("%d\t ",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//delete item of array by using item.
void deleteitem(int arr[50], int n){
    printf("-:Delete Element from the Array by using Elements:-\n\n");
    int num,number;
    printf("  how much number you delete in this array: ");
    scanf("%d",&number);
    
    for(int i=1; i<=number; i++){
        printf("  Enter number to delete in this array: ");
        scanf("%d",&num);
        int found=0;
        for(int j=0; j<n; j++){
            if(num==arr[j]){
               found=1;
               for(int k=j; k<n-1; k++){
                    arr[k] = arr[k+1];
                }
                n--;
                j--;
            }
        }
        if(!found){
            printf("  %d is not in array\n",num);
        }
    }
    printf("\n");
    printf("  Final array After deletion:-\t ");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//delete item of array by using position.
void deletepos(int arr[50],int n){
    printf("-:Delete Element from the Array by using position:-\n\n");
    int num,pos;
    printf("  Howmuch number you Delete in this Array: ");
    scanf("%d",&num);
    for(int i=0; i<num; i++){
        printf("  Enter pos to delete item: ");
        scanf("%d",&pos);
        if(pos>n-1){
            printf("  %d position is not in array\n\n",pos);
            continue;
        }
        for(int j=pos-1; j<=n; j++){
            arr[j]=arr[j+1];
            n--;
        }
        
    }
    
    printf("  Final Array After deletion:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

// Search Element in Array;
void search(int arr[50],int n){
    printf("-:Search element in Array:-\n\n");
    int item,count=0;
    printf("  value of item to search: ");
    scanf("%d", &item);
    for(int i=0; i<n; i++){
        if(arr[i]==item){
            count++;
            printf("  %d is in index        : %d\n",item, i);
        }
    }
    if(count==0){
        printf("  %d is not Belongs to in this array \n",item);
    }
    printf("  count of item(%d)     : %d",item, count);
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

// Reverse the Array.
void reverse(int arr[50], int n){
    printf("-:Reverse the Array:-\n\n");
    printf("  Reverse          :-\t");
    for(int i=n-1; i>=0; i--){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//Assending order.
void assending(int arr[50],int n){
    printf("-:Assending order of Array:-\n\n");
    int max=INT_MIN;
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]<arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }    
    }
    printf("  Assinding order of array:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//Disending order of Array.
void disending(int arr[50],int n){
    printf("-:Disending order of Array:-\n\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("  Disending order of Array:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//Second largest Element of Array,
void secondlarge(int arr[50],int n){
    printf("-:Second largest Element of Array:-\n\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]<arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("  Assending Order Array          :-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("  Second Largest Element of Array:- %d",arr[1]);
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//leader Element of Array.
void leader(int arr[50], int n){
    printf("-:Find Leader Element of Array:-\n\n");
    
    printf("  Leader Elements-------------:-");
    for(int i=0; i<n; i++){
        int found=1;
        for(int j=i+1; j<n; j++){
            if(arr[i]<arr[j]){
                found=0;
                break;
            }  
        }
        if(found){
            printf("%d\t",arr[i]);
        }
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}
//Array rotation.
void arrayrotation(int arr[50],int n){
    printf("-:Array Rotation:-\n\n");
    int num;
    printf("  Howmuch times you rotate this array:-");
    scanf("%d",&num);
    if(num==n){
        for(int i=0; i<n; i++){
             printf("%d\t",arr[i]);
        }
        return ;    
    }
    for(int i=0; i<num; i++){
        int a=arr[0];
        for(int i=0; i<n; i++){
            arr[i]=arr[i+1];    
        }
        arr[n-1]=a;
           
    }
    printf("  Final Array   :-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//merge two arrays.
void merge(){
    printf("-:Merged two arrays:-\n\n");
    int n,m;
    int arr1[50];
    int arr2[50];
    int arr[50];
    printf("  count of numbers in first array :- ");
    scanf("%d",&m);
    for(int i=0; i<m; i++){
        scanf("%d",&arr1[i]);
    }

    printf("  count of numbers in second array:- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr2[i]);
    }
    printf("  First Array------:-\t");
    for(int i=0; i<m; i++){
        printf("%d\t",arr1[i]);
    }
    printf("\n");
    printf("  Second Array-----:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr2[i]);
    }

    printf("\n");
    
    for(int i=0; i<n+m; i++){
        if(i<m){
        arr[i]=arr1[i];
        }
        else{
            arr[i]=arr2[i-m];
        }
    }
    printf("  Merged two Arrays:-\t");
    for(int i=0; i<n+m; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

//Alternate merge of Arrays.
void alternatemerge(){
    printf("-:Alternate Merge of Two arrays  :-\n\n");
    int n,m;
    int arr1[50];
    int arr2[50];
    int arr[50];
    printf("  count of numbers in first array :- ");
    scanf("%d",&m);
    for(int i=0; i<m; i++){
        scanf("%d",&arr1[i]);
    }

    printf("  count of numbers in second array:- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr2[i]);
    }
    printf("  First Array :-\t");
    for(int i=0; i<m; i++){
        printf("%d\t",arr1[i]);
    }
    printf("\n");
    printf("  Second Array:-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr2[i]);
    }

    printf("\n");
    for(int i=0,j=0; j<m && i<m+n; i+=2, j++){
        arr[i]=arr1[j];
        arr[i+1]=arr2[j];
    }
    
    printf("  Alternamte Merged of two Arrays  :-\t");
    for(int i=0; i<n+m; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");

}
//segrigation.
void segrigate(){
    printf("-:Segrigation:-\n");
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
            count0++;
        }
        else if(arr[i]==1){
            count1++;
        }
        else if(arr[i]==2){
            count2++;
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
    printf("\n");
    printf("--------------------------------------------------------------------------------");
    printf("\n");
    printf("\n");
}

int main(){
    int n;
    printf("count of numbers: ");
    scanf("%d",&n);
    int arr[50];           //[1,2,3,4,5]

    for(int i=0; i<n; i++){
        printf("%d number--------: ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Main Array      :-\t");
    for(int i=0; i<n; i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
    
    int arr1[50];
    int arr2[50];
    int arr3[50];
    int arr4[50];
    int arr5[50];
    int arr6[50];
    int arr7[50];
    int arr8[50];
    int arr9[50];
    int arr10[50];

    for(int i=0; i<n; i++){
        arr1[i]=arr[i];
        arr2[i]=arr[i];
        arr3[i]=arr[i];
        arr4[i]=arr[i];
        arr5[i]=arr[i];
        arr6[i]=arr[i];
        arr7[i]=arr[i];
        arr8[i]=arr[i];
        arr9[i]=arr[i];
        arr10[i]=arr[i];
    }
    

    
    insert(arr1,n);
    deleteitem(arr2,n);
    deletepos(arr3,n);
    search(arr4,n);
    reverse(arr5,n);
    assending(arr6,n);
    disending(arr7,n);
    secondlarge(arr8,n);
    leader(arr9,n);
    arrayrotation(arr10,n);
    merge();
    alternatemerge();
    segrigate();
    
    return 0;
}