class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](vector<int>& a,vector<int>&b){
            return a[0]<b[0];
        });
        
         vector<vector<int>> ans ;
         int start = intervals[0][0];
         int end = intervals[0][1];
         for( auto & val : intervals){
            if( val[0]<=end){
                end = max(val[1],end);
            }
            else {
                ans.push_back({start,end});
                start = val[0];
                end = val[1];
            }
         }
          ans.push_back({start,end});
         return ans ;
    }
};