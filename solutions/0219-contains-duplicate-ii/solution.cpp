class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> seenIndices;

        for (int i = 0; i < nums.size(); i++) {
            // if(seenIndices.find(nums[i]) != seenIndices.end()) {
            if (seenIndices.contains(nums[i])) {

                if (i - seenIndices[nums[i]] <= k) {
                    return true;
                }
            }

            seenIndices[nums[i]] = i;
        }

        return false;
    }
};
