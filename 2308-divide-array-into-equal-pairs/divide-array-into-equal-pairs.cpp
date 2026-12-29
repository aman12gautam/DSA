class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int , int> mp ;
        int  sum =0;
        for(int i =0; i< nums.size(); i++){
            mp[nums[i]]++;
        }
        for(auto x : mp){
            if( x.second %2 != 0){
                return false;
            }
        }
        return true ;
      
    }
};