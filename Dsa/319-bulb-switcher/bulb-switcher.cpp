class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0) return 0 ;
        int ans = 1 ;
        for(int i = 2 ; i < n ; i++){
             if(i*i>n) break ;
             else ans++;
        }
        return ans ;

    }
};