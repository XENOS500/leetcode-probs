class Solution {
public:
		unordered_map<string,int>mp;
    bool hasDuplicate(string s1,string s2){
        int arr[26]={0};
        for(char &ch:s1){
            if(arr[ch-'a']>0) return true;
            arr[ch-'a']++;
        }
        for(char & ch:s2){
            if(arr[ch-'a']>0) return true;
        }
        return false;
    }
    int solve(int i,string temp,vector<string>&arr,int n){
        if(i>=n) return temp.size();
        int include=0,exclude=0;
        if(mp.find(temp)!=mp.end()) return mp[temp];
        if(hasDuplicate(arr[i],temp)){
            exclude=solve(i+1,temp,arr,n);
        }
        else{
           exclude=solve(i+1,temp,arr,n);
           include=solve(i+1,temp+arr[i],arr,n); 
        }
        return mp[temp]= max(exclude,include);
    }
    int maxLength(vector<string>& arr) {
        string temp="";
        mp.clear();
        int n=arr.size();
        int i=0;
        int ans=solve(i,temp,arr,n);
        return ans;
    }
};