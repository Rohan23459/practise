#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    vector<int>nums = {1,4,4,3,7,8,8,6,4,67,2};
    sort(nums.begin(),nums.end());

for(auto i : nums){
    cout<<i<<" ";
}
cout<<endl;

    auto lb_it = lower_bound(nums.begin(),nums.end(),5);
    auto ub_it = upper_bound(nums.begin(),nums.end(),5);
    cout<<*lb_it<<endl;
    cout<<*ub_it<<endl;
}