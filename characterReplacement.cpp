class Solution {
public:
    int characterReplacement(string s, int k) {
        int left=0,right=0;
        int res=0;
        vector<int>charcount(26,0);
        int max_count=0;
        while(right<s.size()){
            charcount[s[right]-'A']++;
            max_count=max(max_count, charcount[s[right]-'A']);
            while(right-left+1-max_count > k){
                charcount[s[left]-'A']--;
                left++;
            }
            res=max(res,right-left+1);


          right++;
        }
        return res;
        
    }
};
