#include<iostream>
#include<vector>
using namespace std;

// complexity O(n^2);
// vector<int> ans(vector<int>& nums, int target) {
//          int n = nums.size();
//         vector<int> ans;
//         for(int i = 0; i < n; i++) {
//             for(int j = i + 1; j < n; j++) {
//                 if(nums[i] + nums[j] == target) {
//                     ans.push_back(i);
//                     ans.push_back(j);
//                     return ans;
//                 }
//             }
//         }
//         return {-1,-1};
        
//     }
// complexity O(n);
    vector<int> pairsum(vector<int>&arr, int target){
        int n=arr.size();
        int i=0; 
        int j=n-1;
        vector<int>ans;
        while(i<j){
            if(arr[i]+arr[j]>target){
                j--;
            }
            else if(arr[i]+arr[j]<target){
                i++;
            }
            else {
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
        return {-1,-1};
    }



    long long ans(vector<int>& nums) {
         int n = nums.size();
        long long sum=0;
      
    
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                sum+=nums[i]^nums[j];
            }
        }
        return sum;

    }

int main(){
    
    int n;
    cin>>n;
    vector<int> vec(n);
   vector<int> anss;
    vector<int> result;
    for(int i=0; i<n; i++){
        cin>>vec[i];
    }
    for(int i=0; i<n; i++){
        cout<<vec[i]<<"\t";
    }
    cout<<endl;
    int target;
    cout<<"Target      :  ";
    
    cin>>target;
    long long sum;
    sum=ans(vec);
    cout<<sum<<endl;
    anss=pairsum(vec,target);
    cout<<"index number:- ";
    for(int val: result){

        cout<<val<<" ";
    }
    cout<<endl;
    cout<<"index number:- ";
    for(int val: anss){

        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}