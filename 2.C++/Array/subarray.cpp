#include<iostream>
#include<vector>
using namespace std;
void subarray(vector<int> &arr, int n){
    for(int start=1; start<=n; start++){
        
        for(int end=start; end<=n; end++){
            for(int i=start; i<=end; i++){
                cout<<i;
            }
            cout<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    subarray(arr,n);
    return 0;
}