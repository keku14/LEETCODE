class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if (x < 70) {
            int temp = (70 - x) * fastRate;
            if (temp > t) {
                return x + t / fastRate;
            }
            x = 70;
            t -= temp;
        }
        x += t / slowRate;
        return min(x, 100);
    }
};