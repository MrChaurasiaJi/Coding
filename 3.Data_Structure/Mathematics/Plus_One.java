class Solution {
    public int[] plusOne(int[] arr) {
        int n = arr.length;
        for(int i=n-1; i>=0; i--){
            if(arr[i]<9){
                arr[i]++;
                return arr;
            }
            arr[i]=0;
        }
        int[] ans = new int[n + 1];
        ans[0] = 1;
        return ans;
    }
}
public class Plus_One{
    public static void main(String[] args){
        Solution s = new Solution();
        int[] arr = {9, 9, 9};
        int[] result = s.plusOne(arr);
        for(int num : result){
            System.out.print(num + " ");
        }
    }
}