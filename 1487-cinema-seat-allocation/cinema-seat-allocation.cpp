class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> mp;

        for (auto &seat : reservedSeats) {
            int row = seat[0];
            int col = seat[1];
            mp[row] |= (1 << col);
        }
        int ans = (n - mp.size()) * 2;
        for (auto &it : mp) {
            int mask = it.second;
            bool left = !(mask &  ((1<<2)|(1<<3)|(1<<4)|(1<<5)));
            bool mid  = !(mask &  ((1<<4)|(1<<5)|(1<<6)|(1<<7)));
            bool right= !(mask &  ((1<<6)|(1<<7)|(1<<8)|(1<<9)));
            if (left && right)
                ans += 2;
            else if (left || mid || right)
                ans += 1;
        }
        return ans;
    }
};
