class Solution {
public:
    bool areSentencesSimilar(string sentence1, string sentence2) {
        stringstream ss1(sentence1),ss2(sentence2);
        vector<string> a,b;
        string word;
        while(ss1 >> word) a.push_back(word);
        while(ss2 >> word) b.push_back(word);
        int i = 0,j=0;
        while(i < a.size() && i<b.size() && a[i]==b[i]) i++;
        while(j < a.size()-i && j < b.size()-i && a[a.size()-1-j] == b[b.size()-1-j]){
            j++;
        }
        return i+j == min(a.size(),b.size());
    }
};