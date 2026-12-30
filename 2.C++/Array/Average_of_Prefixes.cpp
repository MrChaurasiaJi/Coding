#include <iostream>
#include <vector>
using namespace std;
class Solution{
    public:
    vector<int> prefixAvg(vector<int> &arr){
        vector<int> ans;
        int n =arr.size();
        ans.reserve(n);
        int sum =0;
        for(int i=0; i<n; i++){
            sum +=arr[i];
            ans.push_back(sum/(i+1));
        }
        return ans;
    }
};

int main(){
    Solution obj;
    vector<int> arr = {10, 20, 30, 40, 50};
    vector<int> result = obj.prefixAvg(arr);
    for(int i=0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }
    return 0;
}