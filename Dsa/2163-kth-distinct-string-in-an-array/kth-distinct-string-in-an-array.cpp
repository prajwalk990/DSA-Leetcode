class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>m ;
        for(string c :arr){
            m[c]++;
        }

        if(m.size()<k) return "";
        int r = 0 ;

        for ( string s : arr){
            if(m[s]==1){
                r++;
            }
            if(r==k) return s ;
        }
        return "";
    }
};