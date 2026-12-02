class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> hash(26,0);
        int l=0,maxF=0,maxL=0;
        for(int r=0;r<s.size();r++){
            hash[s[r]-'A']++;
            maxF= max(maxF,hash[s[r]-'A']);
            if(((r-l+1)-maxF) > k){
                hash[s[l] - 'A']--;
                l++;
            }
            maxL = max(maxL,r-l+1);

        }
        return maxL;
    }
};