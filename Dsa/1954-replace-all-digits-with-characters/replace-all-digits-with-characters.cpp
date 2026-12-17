class Solution {
public:
    string replaceDigits(string s) {
        char ch[26] ;
        int j = 0 ;
         for(char i = 'a' ; i <='z' ; i++){
            ch[j]=i;
            j++;
         }

         for(int i = 0 ; i < s.size(); i++){
            if(isdigit(s[i])){
                int idx = ( (s[i-1]-'a')+ s[i]-'0')%26 ;
            
                s[i]=ch[idx];
            }
         }
         return s ;
    }
};