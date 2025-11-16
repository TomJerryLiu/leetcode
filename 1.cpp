/*
	1. 两数之和

 	给定一个整数数组 nums 和一个整数目标值 target，请你在该数组中找出 和为目标值 target  的那 两个 整数，并返回它们的数组下标。
	你可以假设每种输入只会对应一个答案，并且你不能使用两次相同的元素。
	你可以按任意顺序返回答案
*/

// 解题思路
// 1. 暴力解决方法是针对每一个 nums[i], 都判断 nums[j] + nums[i] = target 是否成立, 为了降低重复, 只尝试 i < j 的情况, O(n^2)
// 2. 如果有一个map映射, 把每个nums[i]以及位置记录下来, 
// 	  那么一旦遍历带nums[j] = target - nums[i], 我们就有了答案, 这样第二次遍历就省下来了,时间复杂度变成O(n)
//    空间复杂度是O(n), 如果这个map在一边遍历一边生成, 还可以少遍历一次数组

class Solution {
public:
	std::vector<int> twoSum(vector<int>& nums, int target) {
		vector<int> res;
		std::unordered_map<int, int> map;
		for (int i = 0; i < nums.size(); i++) {
		    auto it = map.find(target - nums[i]);
			if (it != nullptr) {
				res.push_back(it->second);
				res.push_back(i);
                return res;
			} else {
				// 注意学习map的三种插入方式
                map[nums[i]] = i;
                // map.emplace(nums[i], i);
                // map.insert({nums[i], i});
            }
		}
		return res;
	}

}; // c++的类定义后面需要加上分号