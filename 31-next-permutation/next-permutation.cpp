class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n = arr.size();
        int x=-1;
    for (int  i = n-1; i >0; i--)
    {
        if (arr[i-1]<arr[i])
        {
            x=i-1;
            break;
        }
    }
    if (x==-1)
    {
        reverse(arr.begin(),arr.end());
        return;
    }
    for (int j=n-1; j>x; j--)
    {
        if (arr[j]>arr[x])
        {
            swap(arr[x], arr[j]);
            break;
        }
    }
    reverse(arr.begin()+x+1,arr.end());
}
};