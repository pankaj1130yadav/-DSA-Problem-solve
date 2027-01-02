class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        int n = s.size();
        int m = p.size();
        if(m>n){
            return ans;
        }
        vector<int> pCount(26,0);
        vector<int> windowCount(26,0);
        for(int i =0; i < m; i++){
            pCount[p[i] - 'a']++;
            windowCount[s[i] - 'a']++;
        }
        if(pCount == windowCount){
            ans.push_back(0);
        }
        for(int i = m; i<n; i++){
            windowCount[s[i-m]-'a']--;
            windowCount[s[i] -'a']++;
            if(pCount == windowCount){
                ans.push_back(i - m + 1);
            }
        }
        return ans;
        
    }
};