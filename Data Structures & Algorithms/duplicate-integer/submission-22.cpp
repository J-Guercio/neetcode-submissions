class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int,int> seen;
        for (int num : nums){
            if(seen.count(num)){return true;}
            seen.insert({num,1});
        }
        return false;
    }
};