#include<iostream>
#include<algorithm>
#include<set>
using namespace std;

int main(){
    set<int>st;
    vector<int>nums = {1,3,2,2,5,5,7,6};
    for(int i = 0; i <nums.size(); i++){
        st.insert(nums[i]);
    }
    cout<<"inserted all elements in to set"<<endl;
    auto lb = st.lower_bound(4);
    auto ub = st.upper_bound(5);
    cout<<*lb<<endl;
    cout<<*ub<<endl;

    return 0;
}