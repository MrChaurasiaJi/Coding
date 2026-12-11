#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int binarysearch(vector<int>&arr, int target){
    sort(arr.begin(),arr.end());
    
    int end=arr.size()-1;
    int start=0; 

    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]<target){
           start=mid+1;
        }
        else if(arr[mid]>target){
            end=mid-1;
        }
        else{
            return mid;
        }
    }
    return -1;
}
int main(){
    vector<int>arr={2,3,5,7,6,8,10,3};
    cout<<binarysearch(arr,8)+1;
    return 0;
}