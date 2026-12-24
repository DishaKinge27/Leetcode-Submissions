class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
    int n=nums.size();
    vector <int> result(n);
    int i=0;
    int left = 0;
    int right = n-1;
    while (left <= right){
        if (nums[right]*nums[right]>= nums[left]*nums[left]){
            result[n-i-1]=nums[right]*nums[right];
            right--;
        }
        else{
            result[n-i-1]=nums[left]*nums[left];
            left++;
        }
        i++;
    }
    return result;
    }
};