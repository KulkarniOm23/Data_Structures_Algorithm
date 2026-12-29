#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        int m=nums1.size();
        int n=nums2.size();
        vector<vector<int>> ans;
        int i=0,j=0;
        while(i<m && j<n){
            int x=nums1[i][0];
            int y=nums2[j][0];
            if(x==y){
                int sum=nums1[i][1]+nums2[j][1];
                ans.push_back({x,sum});
                i++;
                j++;
            }
            else if(x>y){
                ans.push_back(nums2[j]);
                j++;
            }
            else {
                ans.push_back(nums1[i]);
                i++;
            }
        }
        while(i<m){
            ans.push_back(nums1[i]);
            i++;
        }

        while(j<n){
            ans.push_back(nums2[j]);
            j++;
        }
        return ans;
    }

int main() {
  int n,m;
  cin>>n>>m;
  vector<vector<int>> a,b;
  for(int i=0;i<n;i++){
    int x,y;
    cin>>x>>y;
    a.push_back({x,y});
  }
  for(int i=0;i<m;i++){
    int x,y;
    cin>>x>>y;
    b.push_back({x,y});
  }
  vector<vector<int>> ans=mergeArrays(a,b);
  for(int i=0;i<ans.size();i++){
    cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
  }
  return 0;
}
