class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        long long  maxi = INT_MIN ;
        long long sec_maxi = INT_MIN  ;
        vector<int > arr = nums ; 

        for(int i = 0 ; i < n ;i++){
            long long curr = arr[i] ;
            if(curr < 0 ) curr = -curr ; 

            if(curr > maxi ){
                sec_maxi = maxi ;
                maxi = curr ; 

            } else{
                sec_maxi = max(sec_maxi , curr) ; 
            }

        }
        return maxi * sec_maxi * 1e5 ; 
    }
};