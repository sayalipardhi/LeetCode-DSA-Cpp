class Solution {
public:
    int longestPalindrome(string s) {
        int ans=0;
        int freq[128]={0};
        bool odd = false;

        for(int i=0; i<s.size(); i++){
            freq[s[i]]++;
        }

        for(int i=0; i<128; i++){
        if(freq[i]%2==0){
            ans+=freq[i];
        }else {
            ans+=freq[i]-1;
            odd=true;
            
        }
        
        }
        if(odd) ans++;
        return ans;
        
    }
};