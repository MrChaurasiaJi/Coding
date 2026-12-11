#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    int ans=0;
    cin>>n;
    vector<int> vec(n);
    for(int i=0; i<n; i++){
        cin>>vec[i];
    }
    for(int val: vec){
        cout<<val<<"\t";
    }
    cout<<endl;
    for(int val: vec){
        ans=ans^val;
    }
    cout<<ans<<endl;
    return 0;
}
