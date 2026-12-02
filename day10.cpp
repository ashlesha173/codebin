int secondLargestBrute(vector<int> nums) {      // copy, since we sort it
    sort(nums.begin(), nums.end());
    int n = nums.size();

    for (int i = n - 2; i >= 0; i--) {
        if (nums[i] != nums[n - 1])
            return nums[i];
    }
    return -1;
}