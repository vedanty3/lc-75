class NumArray {
private:
    vector<int> prefixsum;
public:
    NumArray(vector<int>& nums) {
        prefixsum.resize(nums.size()+1, 0);
        for(int i=0;i<nums.size();i++){
            prefixsum[i+1] = prefixsum[i] + nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        int sum = prefixsum[right+1] - prefixsum[left];
        return sum;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */