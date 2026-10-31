  #include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//283. Move zeroes
void moveZeroes(vector<int>& nums){

    int i=0;
    for(int j=0; j<nums.size() ;j++){

        while(nums[j]!=0){
            swap(nums[i],nums[j]);
            i++;
        }
    }
}
int main() {
   
    vector<int> nums = {0, 1, 0, 3, 12,5,0,7,6,0};

    cout << "Before: ";
    for (int x : nums) cout << x << " ";
    cout << endl;

    moveZeroes(nums);

    cout << "After:  ";
    for (int x : nums) cout << x << " ";
    cout << endl;

    return 0;
}