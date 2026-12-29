class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen; //defines empty hash set
       seen.reserve(nums.size()); //reserves size of hash set to avoid rehashing
       for(int x: nums){ //range based for loop for reading each element of num into x in order
       if(seen.count(x)){ //checks if elemetn alread in seen or not. is yes returns 1 if not returns 0
        return true;
       } else if(!seen.count(x)){
        seen.insert(x);
       }
       

       }
       return false;
       
    }
};