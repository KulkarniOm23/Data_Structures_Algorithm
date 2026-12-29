#include <bits/stdc++.h>
using namespace std;

vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n=nums.size();
        int i=0,j=n-1;
        int l=0, r=n-1;
        vector<int> ans(n);
        while(i<n && j>=0){
            int x=nums[i];
            int y=nums[j];
            if(x<pivot){
                ans[l]=x;
                l++;
            }
            if(y>pivot){
                ans[r]=y;
                r--;
            }
            i++;
            j--;
        }
        for(int i=l;i<=r;i++){
            ans[i]=pivot;
        }
        return ans;
    }

int main() {
  int n,pivot;
  cin>>n>>pivot;
  vector<int> nums;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    nums.push_back(x);
  }
    vector<int> ans=pivotArray(nums,pivot);
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
  return 0;
}
