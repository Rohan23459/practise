#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
int main(){
    map<int,int>mp;
    vector<int>nums = {1,3,2,2,5,5,7,6};
    for(int i = 0; i <nums.size(); i++){
        mp[nums[i]]++;
    }
    cout<<"inserted all elements in to map"<<endl;
    auto lb = mp.lower_bound(4);
    auto ub = mp.upper_bound(5);
    cout<<lb->first<<endl;
    cout<<ub->second<<endl;

    return 0;
}