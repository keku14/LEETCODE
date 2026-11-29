class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> Map;
        for (int num: nums) Map[num]++;
        for (int num: nums){
            string snum = to_string(num);
            reverse(snum.begin(), snum.end());
            if (Map.find(stoi(snum)) == Map.end()) return num;
        }
        return -1;
    }
};