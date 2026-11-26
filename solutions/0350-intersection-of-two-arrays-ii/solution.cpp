class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> repetitions;
        vector<int> result;
        for (auto& num : nums1) {
            repetitions[num]++;
        }

        for (auto& target : nums2) {
            auto it = repetitions.find(target);

            if (it != repetitions.end() && it->second > 0) {
                it->second--;
                result.push_back(target);
            }
        }

        return result;
    }
};
