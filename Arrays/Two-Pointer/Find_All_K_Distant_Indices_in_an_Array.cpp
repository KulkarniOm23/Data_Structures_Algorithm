#include <bits/stdc++.h>
using namespace std;

vector<int> findK_Dis_Ind(vector<int>&nums, int &key, int &k){
    int n=nums.size();
    vector<int> ans;
    for(int i=0;i<n;i++){
        int ele=nums[i];
        if(ele==key){
            int start=max(i-k,0);
            int end=min(i+k,n-1);
            if(ans.size()!=0 && ans.back()>=start)start=ans.back()+1;
            for(int j=start; j<=end; j++){
                ans.push_back(j);
            }
        }
    }
    return ans;
}

int main() {
  int n, key, k;
  cin>> n>> key>> k;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    nums.push_back(x);
  }
  vector<int> ans=findK_Dis_Ind(nums,key,k);
    for(int &it:ans){
        cout<<it<<" ";
    }
    if(ans.size()==0)cout<<"-1"<<endl;
  return 0;
}
