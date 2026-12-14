class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        long long  maxi = INT_MIN ;
        long long sec_maxi = INT_MIN  ;
        vector<int > arr = nums ; 

        for(int i = 0 ; i < n ;i++){
            if(arr[i] < 0 ) arr[i] = -arr[i] ; 
        }

        sort(arr.begin() ,arr.end()) ; 
        maxi = arr[n-1] ;
        sec_maxi = arr[n-2] ; 
       
        return maxi * sec_maxi * 1e5 ; 
    }
};