class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()) return false;
        unordered_map<char,int> mpp;
        for(auto it : s1) mpp[it]++;

        unordered_map<char,int> mp;
        for(int i = 0;i < s1.length();i++){
            mp[s2[i]]++;
        }
        if(mpp == mp) return true;
        int left = 0;
        for(int i = s1.length();i<s2.length();i++){
            mp[s2[left]]--;
            if(mp[s2[left]] == 0) mp.erase(s2[left]);
            left++;

            mp[s2[i]]++;
            if(mpp == mp) return true;
        }
        return false;
    }
};