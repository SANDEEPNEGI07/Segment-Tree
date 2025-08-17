//First build the segTree than do the update

#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> segTree;

void update(int index, int val, int i, int l, int r){
    //base case
    if(l == r){
        segTree[i] = val;
        return;
    }

    int mid = l + (r-l)/2;
    if(index <= mid){
        update(index, val, 2*i+1, l, mid);
    }
    else{
        update(index, val, 2*i+2, mid+1, r);
    }

    segTree[i] = segTree[2*i+1] + segTree[2*i+2];
}

int main(){
    vector<int> nums = {1,2,4,3,5};
    vector<int> segTree;

    int i = 0;
    int l = 0, r = nums.size() - 1;

    int index; //at which index to change the element
    cin >> index;

    int val; // at the given index what value will be update
    cin >> val;

    update(index, val, i, l, r);

    return 0;
}