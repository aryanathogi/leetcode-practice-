class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> num1(nums);
        int size=num1.size();
        k=k%size;
        for (int i{};i<size;++i){
            if(k>i){
                nums[i]=num1[size-k+i];
            }
               else{
                nums[i]=num1[i-k];
            }
        }
    }

};