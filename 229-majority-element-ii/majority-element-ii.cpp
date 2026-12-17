class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int el1, cnt1 = 0;
        int el2, cnt2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (cnt1 == 0 && nums[i] != el2) {
                el1 = nums[i];
                cnt1++;
            } else if (cnt2 == 0 && nums[i] != el1) {
                el2 = nums[i];
                cnt2++;
            } else if (nums[i] == el1) {
                cnt1++;
            } else if (nums[i] == el2) {
                cnt2++;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        int check1 = 0;
        int check2 = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == el1) {
                check1++;
            }
            if (nums[i] == el2) {
                check2++;
            }
        }
        vector<int> result;
        if (check1 >= (int)nums.size() / 3 + 1) {
            result.push_back(el1);
        }
        if (check2 >= (int)nums.size() / 3 + 1) {
            result.push_back(el2);
        }
        return result;
    }
};