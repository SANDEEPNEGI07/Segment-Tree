//First build the segTree than do the query

#include <iostream>
#include <vector>

using namespace std;

vector<int> segTree;

int sumQuery(int start, int end, int i, int l, int r){
    //base case
    if( l==r ){

    }
    //case 1 :- Out of bound of Query range
    //ex - query(2,3) and node(1,2) and node(4,6)
    if(start > r && end < l){
        return 0;
    }

    /* Case 2 :- 
    When my node(l,r) is inside the Query range completely*/

    if(start <= l && end >= r){
        return segTree[i];
    }
    
    /*case 3 :- 
    When my node is partially inside the Query range
    */
    int mid = l + (r-l)/2;
    return sumQuery(start, end, 2*i+1, l, mid) + sumQuery(start,end, 2*i+2, mid+1, r);
}

int main(){
    vector<int> nums = {1,2,4,3,5};
    vector<int> segTree;

    int i = 0;
    int l = 0, r = nums.size() - 1;

    int start; //start index of query
    cin >> start;

    int end; //end index of query
    cin >> end;

    sumQuery(start, end, i, l, r);

    return 0;
}