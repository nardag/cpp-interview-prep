// Two Sum — https://leetcode.com/problems/two-sum/
// Given an array of integers nums and an integer target, 
// return indices of the two numbers such that they add up to target.
// Approach: optimized
// Time: O(n)   Space: O(n)

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

// --- solution ---
std::vector<int> twoSum(std::vector<int>& nums, int target) {
    
    std::unordered_map<int, int> num_map;
    int roz;

    for (int i = 0; i < nums.size(); i++)
    {    
        roz = target - nums[i];

        if (num_map.contains(roz)) 
            return { num_map[roz], i };
        
        num_map.insert({nums[i],i });
    
    }
    
    return {};
}



int main() {
    std::vector<int> nums {3, 2, 4};
    int target {6};
    std::vector<int> v = twoSum(nums, target);
 
    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i] << ' ';
    }
    
    return 0;
}