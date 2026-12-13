import java.util.ArrayList;
class Solution {
    public ArrayList<Integer> quadraticRoots(int a, int b, int c) {
        // code here
        ArrayList<Integer> ans = new ArrayList<>();
        int d = b*b-4*a*c;
        if(d<0){
            ans.add(-1);
            return ans;
        }
        double srot = Math.sqrt(d);
        int x1 = (int) Math.floor((-b+srot)/(2*a));
        int x2 = (int) Math.floor((-b-srot)/(2*a));
        
        ans.add(Math.max(x1,x2));
        ans.add(Math.min(x1,x2));
        
        return ans;
        
    }
}

public class Quadratic_Equation_Roots {
    public static void main(String[] args) {
        Solution s = new Solution();
        int a = 1, b = -3, c = 2;
        ArrayList<Integer> roots = s.quadraticRoots(a, b, c);
        System.out.println(roots);
    }
}