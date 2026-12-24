class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
    int n=nums.size();
    vector <int> result(n);
    for(int i=0;i<n;i++){
        nums[i]=nums[i]*nums[i];
    }
    int i=0;
    int left = 0;
    int right = n-1;
    while (left <= right){
        if (nums[right]>= nums[left]){
            result[n-i-1]=nums[right];
            right--;
        }
        else{
            result[n-i-1]=nums[left];
            left++;
        }
        i++;
    }

    return result;
    }
};