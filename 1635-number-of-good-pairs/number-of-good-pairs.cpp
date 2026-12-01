class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int count[101] = {0};
        int goodpairs = 0;

        for (int num : nums)  {
            goodpairs += count[num];
            count[num]++;
        }

        return goodpairs;
    }
};