class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
                int n=arr.size();
        int low=0;
        int high=n-1;
        int res=-1;
        while(low<=high){
            int mid=(high+low)/2;
            
            if(arr[mid]<arr[mid+1]){//chadhai
                low=mid+1;
            }
            else{
                res=mid; //answer ko yaad rakho(dhalan haiii)
                high=mid-1;
            }
        }
        return res;
      
   
        
    }
};