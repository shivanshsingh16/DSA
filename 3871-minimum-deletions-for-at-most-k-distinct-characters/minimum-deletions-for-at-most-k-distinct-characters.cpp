class Solution {
public:
int minDeletion(string s, int k) {
    vector<int> arr(26,0);
    for (int i = 0; i < s.size(); i++)
    { 
        arr[s[i]-'a']++;
    }  
    int check=0;
    for (int i = 0; i < 26; i++)  
    { 
        if(arr[i]!=0){check++;}
    }  
    if(check<=k){return 0;}
    sort(arr.begin(),arr.end());
    int remove= check-k;

    int ans=0;
    int i=0;
    while(remove!=0){
        if(arr[i]==0){

        }else{
            ans+=arr[i];remove--;
        }
        i++;
    }
    return ans;
}
};