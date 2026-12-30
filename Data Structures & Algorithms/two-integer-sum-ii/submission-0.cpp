class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector <int> indices;
        int i=0;
        int j=numbers.size()-1;
        while(i<j){
            if(numbers[i]+numbers[j]==target){
                i++;
                j++;
                break;
            }
            else if(numbers[i]+numbers[j]<target)
            i++;
            else
            j--;
        }
        indices.push_back(i);
        indices.push_back(j);
        return indices;
    }
};
