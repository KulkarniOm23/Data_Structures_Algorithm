#include <bits/stdc++.h>
using namespace std;

vector<int> rotate(vector<int> &nums, int k){
    reverse(nums.begin(),nums.end());
    reverse(nums.begin(),nums.begin()+k);
    reverse(nums.begin()+k,nums.end());
    return nums;
}

int main() {
  int n,k;
  cin>>n>>k;
  k=k%n;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    nums.push_back(x);
  }
  vector<int> ans=rotate(nums,k);
  for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}
