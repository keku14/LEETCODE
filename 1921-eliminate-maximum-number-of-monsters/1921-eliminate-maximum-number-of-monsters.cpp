class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        int n = dist.size();
        vector<int> v(n,0);

        for(int i = 0; i < n; i++) {
            if(dist[i] % speed[i] == 0)
                v[i] = dist[i] / speed[i];
            else
                v[i] = dist[i] / speed[i] + 1;
        }

        sort(v.begin(), v.end());

        for(int i = 0; i < n; i++) {
            if(v[i] <= i) return i;
        }

        return n;
    }
};