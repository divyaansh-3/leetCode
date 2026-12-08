class Solution {
public:
// method 1
//using unordered set
// use unodered set when we need to check whether a number exists or not it doesnt store the frequency
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int>s;
        for(int i=0;i<nums.size();i++){
            if(s.find(nums[i])!=s.end())return true;
            s.insert(nums[i]);

        }
        return false;

        
    }

    /* using sorting
    first sort the array using sort(nums.begin(),nums.end())
    i=0,j=1
    then while(j<nums.length()){
        if(nums[i]==nums[j])return true;
        j++;
        i++;

    
    
    */
};