class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans ;
        map<int,bool> m ;
        for(int i : bulbs){
            m[i] = false ;
        }
        for(int i : bulbs){
            m[i]=!m[i];
        }
        for(auto & val : m){
            if(val.second){
                ans.push_back(val.first);
            }
        }
        return ans ;
    }
};