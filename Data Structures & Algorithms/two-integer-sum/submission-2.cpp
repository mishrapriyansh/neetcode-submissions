class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>map1;
        vector<int> vect1;
        for (int i=0;i<nums.size();i++){
            int remain=target-nums[i];
            if(map1.find(remain)!=map1.end() && map1[remain] != i){
                vect1.push_back(map1[remain]);
                vect1.push_back(i);
                break;
            }
            map1[nums[i]]=i;
        }
        return vect1;
    }
};
