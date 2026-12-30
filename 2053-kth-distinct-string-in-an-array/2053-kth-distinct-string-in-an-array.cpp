class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        for(int i=0;i<arr.size();i++){
            int l=0;
            if(l<=1){
                for(int j=0;j<arr.size();j++){
                    if(arr[i]==arr[j]){
                        l=l+1;
                    }
                }
                if(l==1){
                    k=k-1;
                }
            }
            if(k==0){
                return arr[i];
            }
            
        }
        return "";
        
    }
};