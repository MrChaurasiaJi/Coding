#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//issing element in array
vector<int> missing(vector<int>&arr){
    int n = arr.size();
    sort(arr.begin(), arr.end()); 
    vector<int> ans;

    int num = 1; 
    int i = 0;

    while (num <= arr[n-1]) {  
        if (i < n && arr[i] == num) {
            i++;
        } else {
            ans.push_back(num);
        }
        num++;
    }
    return ans;

}
int main(){
    int n;
    cout<<"Numbers in array:-";
    cin>>n;
    vector<int>arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    
    vector<int>ans;
    ans=missing(arr);
    cout<<"Missing Elements:- ";
    for(int val:ans){
        cout<<val<<" ";
    }
    return 0;
}