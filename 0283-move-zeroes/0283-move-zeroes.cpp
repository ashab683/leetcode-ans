class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = -1; // initialise a var to -1
      int n = nums.size();
        for(int i =0;i<n;i++){
            if(nums[i]==0){
                j = i; // appoint 0 to j
                break;
            }
        }

            if(j==-1) return; // it means no zero present
           
           for(int i =j+1;i<n;i++){
            if(nums[i]!=0){
                swap(nums[i],nums[j]);
                j++;
            }
           
        }
    }
};