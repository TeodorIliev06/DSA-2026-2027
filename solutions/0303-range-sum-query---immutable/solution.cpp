class NumArray {
    vector<int> storage;
public:
    NumArray(vector<int>& nums) {
        storage.push_back(0);

        for(auto num : nums) {
            storage.push_back(num + storage[storage.size() - 1]);
        }
    }
    
    int sumRange(int left, int right) {
        return storage[right + 1] - storage[left];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
