class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int size = 0;
        int maxi = 0;
        while(!s.empty()){
            int start = *s.begin();
            int inc = start;
            int dec = start - 1;
            while(s.contains(inc)){
                size++;
                s.erase(inc);
                inc++;
                
            }
            while(s.contains(dec)){
                size++;
                s.erase(dec);
                dec--;
            }
            maxi = max(maxi, size);
            size = 0;
        }
        return maxi;
    }
};
