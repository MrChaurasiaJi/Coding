#include<stdio.h>
void merge(int* arr, int low, int mid, int high){
    int n1 = mid-low+1;
    int n2 = high - mid;
    int a[n1], b[n2];
    for(int i=0; i<n1; i++){
        a[i]=arr[low+i];
    }

    
    for(int i=0; i<n2; i++){
        b[i]=arr[mid+1+i];
    }
    int i=0;
    int j=0;
    int k= low;
    while(i<n1 && j<n2){
        if(a[i]<=b[j]){
            arr[k] = a[i];
            k++;
            i++;
        }
        else{
            arr[k] = b[j];
            k++;
            j++;         
        }
    }
    while(i<n1){
        arr[k] = a[i];
        k++;
        i++;
    }
    
    while(j<n2){
        arr[k] = b[j];
        k++;
        j++;
    }

}

void merge_sort(int arr[],int low, int high){
    if(low<high){
        int mid = (low+high)/2;
        merge_sort(arr,low,mid);
        merge_sort(arr,mid+1,high);
        merge(arr, low, mid, high);
    }
}

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d, ",arr[i]);
    }
    printf("\n");
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("After sorting:");
    print(arr,n);
    merge_sort(arr,0,n-1);
    printf("Before sorting:");
    print(arr,n);

    return 0;
}