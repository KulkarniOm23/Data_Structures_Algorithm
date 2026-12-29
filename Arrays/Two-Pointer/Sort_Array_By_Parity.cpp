#include <bits/stdc++.h>
using namespace std;

vector<int> sortArrayByParity(vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int right=n-1;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            int ele=nums[i];
            if(ele%2==0){
                ans[left]=ele;
                left++;
            }
            else {
                ans[right]=ele;
                right--;
            }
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
  vector<int> ans=sortArrayByParity(nums);
  for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}
