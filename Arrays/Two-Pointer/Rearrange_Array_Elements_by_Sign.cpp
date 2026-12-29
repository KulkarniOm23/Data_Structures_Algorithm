#include <bits/stdc++.h>
using namespace std;

vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        int pos=0, neg=1;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            int x=nums[i];
            if(x>0){
                ans[pos]=x;
                pos+=2;
            }
            else{
                ans[neg]=x;
                neg+=2;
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
  vector<int> ans=rearrangeArray(nums);
  for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
  }
  return 0;
}
