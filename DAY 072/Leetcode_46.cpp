#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int> nums, vector<vector<int>>& ans, int index){
    if(index >= nums.size()){
        ans.push_back(nums);
        return;
    }

    for(int j = index; j < nums.size(); j++){
        swap(nums[index], nums[j]);
        solve(nums, ans, index + 1);
        swap(nums[index], nums[j]);
    }
}

vector<vector<int>> permute(vector<int>& nums){
    vector<vector<int>> ans;
    solve(nums, ans, 0);
    return ans;
}

int main(){
    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = permute(nums);

    for(auto v : ans){
        for(int x : v)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}