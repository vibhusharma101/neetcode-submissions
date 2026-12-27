class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        //Tc - O(n) Sc-(O(n))
        //it is better as in math one 
        // we have to handle the upper limits of data types.
        unordered_map<int,int> ansMap;
        int ans =0;
        for(int num:nums){
            ans+=ansMap[num];
            ansMap[num]++;
        }
        return ans;
    }
};