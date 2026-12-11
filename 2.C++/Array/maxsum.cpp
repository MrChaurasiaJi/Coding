#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m; 
    cout<<"Size of array: ";
    cin>>n;
    vector<int> vec;
    int maxsum=INT8_MIN;
    for(int i=0; i<n; i++){
        cin>>m;
        vec.push_back(m);
    }
    for(int val: vec){
        cout<<val<<"\t";
    }
    cout<<endl;

    for(int st=0; st<n; st++){
        int currentsum=0;
        for(int end=st; end<n; end++){
            currentsum+=vec[end];
            maxsum=max(currentsum, maxsum);
            
        }
    }
    cout<<endl;
    cout<<maxsum<<endl;
    return 0;
}