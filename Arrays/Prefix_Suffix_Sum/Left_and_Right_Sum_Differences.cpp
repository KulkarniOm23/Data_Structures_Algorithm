#include <bits/stdc++.h>
using namespace std;
vector<int> leftRightDifference(vector<int> &nums){
    int n=nums.size();
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=nums[i];
    }
    int currSum=0;
    vector<int> ans(n);
    for(int i=0;i<n;i++){
        currSum+=nums[i];
        ans[i]=abs(sum-currSum);
        sum-=nums[i];
    }
    return ans;
}
int main() {
  int n;
  cin>>n;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    nums.push_back(x);
  }
  vector<int> ans=leftRightDifference(nums);
  for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}
