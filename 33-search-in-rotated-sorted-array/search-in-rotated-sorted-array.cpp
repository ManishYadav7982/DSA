class Solution {
    private :
    int BS(int start , int end , vector<int>&nums , int target){
       
        while(start <= end ){
          int  mid = start+(end-start)/2 ;
            if(nums[mid] == target) return mid ;
            if(nums[mid] >= target){
                end = mid -1 ;
            }
            else {
                start = mid +1;
            }
        }

        return -1 ;
    }
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size() ;
        int l = 0 , r = n-1 ;

        while(l <= r ){
            int mid = l+(r-l)/2 ;
            if(nums[mid] == target ) return mid ;
            if(nums[l] <= nums[r] ) {
                return BS(l , r, nums , target) ;
            }

            else if(nums[mid]  >= nums[l]){
                if( nums[l] <= target && nums[mid] >= target ){
                    r = mid  ;
                }
                else{
                    l = mid+1 ;
                }
            }

           else  if(nums[mid ] <= nums[r] ){
                
                if(target <= nums[r] && nums[mid] <= target){
                    l = mid +1;
                }
                else {
                    r = mid;
                }
                
            }

        }

    return -1 ;
        
    }
};