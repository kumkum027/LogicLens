class Solution {
public:
    int maxVowels(string s, int k) {
        int i=0,j=0;
        int ans = 0,freq=0;
        while(j < s.size()){
            if(s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u') freq++;
            if(j-i+1 == k){
                ans = max(ans,freq);
                if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u') freq--;
                i++;
            }
            j++;
        }
        return ans;
    }
};