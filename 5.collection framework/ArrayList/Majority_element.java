import java.util.ArrayList;
import java.util.Collections;
class Solution {
    public ArrayList<Integer> findMajority(int[] arr) {
        // code here
        ArrayList<Integer> ans = new ArrayList<>();
        int n = arr.length;
        for(int i=0; i<n; i++){
            boolean asd = false;
            for(int k=0; k<ans.size(); k++){
                if(arr[i]==ans.get(k)){
                    asd = true;
                }
            }
            int count=1;
            int j=0;
            if(!asd){
                while(j<n){
                    if(arr[i]==arr[j] && i!=j){
                        count++;
                    }
                    j++;
                }
            }
            
            if(count>n/3){
                ans.add(arr[i]);
            }
        }
        Collections.sort(ans);
        return ans;
    }
}

//optimized solution
// class Solution {
//     public ArrayList<Integer> findMajority(int[] arr) {
//         int n = arr.length;
//         HashMap<Integer, Integer> freq = new HashMap<>();
//         ArrayList<Integer> ans = new ArrayList<>();

//         for (int num : arr) {
//             int count = freq.getOrDefault(num, 0) + 1;
//             freq.put(num, count);

//             // Add only on the exact threshold hit to avoid duplicates
//             if (count == (n / 3) + 1) {
//                 ans.add(num);
//             }
//         }

//         Collections.sort(ans);
//         return ans;
//     }
// }

public class Majority_element {
    public static void main(String[] args) {
        Solution s = new Solution();
        int[] arr = {3,2,3};
        ArrayList<Integer> ans = s.findMajority(arr);
        for(int i=0; i<ans.size(); i++){
            System.out.print(ans.get(i)+" ");
        }
    }
}
