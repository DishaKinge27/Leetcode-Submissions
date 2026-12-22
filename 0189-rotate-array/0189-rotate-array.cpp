class Solution {
private:
    void reverse(vector <int>& nums,int left,int right){
        while(left<right){
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
    }
public:
    void rotate(vector<int>& nums, int k) {
      int n = nums.size();
      k = k % n;
      if (n<=1){
        return;
      }
      if (k==0){
        return;
      }
      reverse(nums,0,n-k-1);
      reverse(nums,n-k,n-1);
      reverse(nums,0,n-1);
    }
};