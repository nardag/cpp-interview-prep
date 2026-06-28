// Two Sum — https://leetcode.com/problems/two-sum/
// Given an array of integers nums and an integer target, 
//return indices of the two numbers such that they add up to target.
// Approach: brute force
// Time: O(n^2)   Space: O(1)

#include <iostream>
#include <vector>
#include <string>


// --- solution ---
std::vector<int> twoSum(std::vector<int>& nums, int target) {
    int n = nums.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) 
            {            
                return {i,j};
            }            
        }
    }
    return {};
}

int main() {
    std::vector<int> nums {2, 3};
    int target {4};
    std::vector<int> v = twoSum(nums, target);
 
    for (size_t i = 0; i < v.size(); ++i) {
        std::cout << v[i] << ' ';
    }
    
    return 0;
}