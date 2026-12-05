class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> arr;
        for(int i=0;i<nums.size();i++){
            arr.push_back({nums[i],i});
        }
        sort(arr.begin(),arr.end());
        int first=0;
        int last =arr.size()-1;
        while(first<last){
            if((arr[first].first+arr[last].first)<target)first++;
            else if((arr[first].first+arr[last].first)>target)last--;
            else return {arr[first].second,arr[last].second};            
        }
        return {};
    }
};