class Solution {
    public int missingNumber(int[] arr) {
        // code here
        int n = arr.length;
        int num =1;
        
        for(int i=0; i<n; i++){
            boolean asd = true;
            for(int j=0; j<n; j++){
                if(arr[j]==num){
                    asd = false;
                    num++;
                }
            }
            if(asd){
                return num;
            }
            
        }
        return 0;
        
    }
}

public class Smallest_Positive_Missing {
    public static void main(String[] args) {
        Solution s = new Solution();
        int[] arr = {1,2,3,4,5};
        System.out.println(s.missingNumber(arr));
    } 
}
