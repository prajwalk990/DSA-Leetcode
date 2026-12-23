class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m ;
        for(char c : s){
            m[c]++;
        }
        int n = m.size();
        if(n==k) return 0 ;
        else if(k==0) return n ;

        priority_queue<int,vector<int>,greater<int>> q ;
        for(const auto & val : m){
            q.push(val.second);
        }
        int ans = 0 ;
        n = q.size();
        for(int i = 0 ; i < n - k ; i++){
            ans +=q.top();
            q.pop() ;
        }
        return ans ;
    }
};