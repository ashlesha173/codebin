class solution  {
    public :
        long long arraySum(const vector<int>& nums) {
            long long sum = 0;
            for (int num : nums) {
                sum += num;
            }
            return sum;
        }
}
