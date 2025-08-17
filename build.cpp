#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> &segTree;

void build(int i, int l, int r ,vector<int> &nums){
    if(l == r){
        segTree[i] = nums[l]; //can take both l and r because they are same
        return ; 
    }

    int mid = l + (r-l)/2;

    build(2*i + 1, l, mid, nums);
    build(2*i + 2, mid + 1, r, nums);

    segTree[i] = segTree[2 * i + 1] + segTree[2 * i + 2];
}


int main(){
    vector<int> nums = {1,2,4,3,5};
    vector<int> segTree;

    int i = 0;
    int l = 0, r = nums.size() - 1;

    build(i, l, r, segTree);

    return 0;
}