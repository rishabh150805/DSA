class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> presumCnt;

        presumCnt[0] = 1;

        int presum = 0;
        int ans = 0;

        for (int num : nums) {
            presum += num;

            ans+= presumCnt[presum - k];

            presumCnt[presum] += 1;
        }

        return ans;
    }
};