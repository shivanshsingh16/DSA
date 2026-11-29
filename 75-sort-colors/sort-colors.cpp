class Solution {
public:
void sortColors(vector<int>& nums) {
        int zero=0;
        int one=0;
        int two=0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i]==0)
            {
                zero++;
            }
            else if (nums[i]==1)
            {
                one++;
            }
            else{
                two++;
            }
            
        }
        int k=0;
        while (zero>0)
        {
            zero--;
            nums[k]=0;k++;
        }
        while (one>0)
        {
            one--;
            nums[k]=1;k++;
        }
        while (two>0)
        {
            two--;
            nums[k]=2;k++;
        }
        
        
    }
};