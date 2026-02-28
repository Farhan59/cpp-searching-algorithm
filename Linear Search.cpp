#include<iostream>
#include<vector>

using namespace std;

int linearSearch(vector<int>& arr, int target)
{
    for(int i = 0 ; i<arr.size(); i++)
    {
        if(target == arr[i]) return i;
    }
    return -1;
}

int main()
{
    vector<int> arr = {2,1,8,4,9,3,5};
    int key = 3;

    int result = linearSearch(arr, key);
    if(result>=0) cout<<"Found in index "<<result;
    else cout<<"Not found!";
}
