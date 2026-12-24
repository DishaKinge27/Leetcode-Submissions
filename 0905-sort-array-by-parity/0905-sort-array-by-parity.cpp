class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
    int n= nums.size();
    vector <int> result(n);
    int i=0;
    int even=0;
    int odd= n-1;
    while(even<=odd){
        if(nums[i]%2==0){
            result[even]=nums[i];
            even++;
        }
        else{
            result[odd]=nums[i];
            odd--;
        }
        i++;
    }
    return result;
}
};