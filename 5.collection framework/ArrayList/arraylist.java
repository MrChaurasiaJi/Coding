import java.util.ArrayList;
import java.util.Scanner;

public class arraylist {
    public static void main() {
        Scanner sc = new Scanner(System.in);

        ArrayList<Integer> l1 = new ArrayList<>();
        ArrayList<Integer> l2 = new ArrayList<>();
        l2.add(20);
        l2.add(22);
        l2.add(24);

        l1.add(10);
        l1.add(12);
        l1.add(14);
        l1.add(16);
        l1.add(18);
        l1.add(20);
        l1.addAll(0,l2);
        l1.addFirst(100);
        l1.addLast(200);
//        l1.clear();
//        l1.remove(0);
        l1.set(1,500);
        for(int i=0; i<5; i++){
            int m = sc.nextInt();
            l1.add(m);
        }
        System.out.println(l1.contains(7));
        System.out.println(l1.indexOf(6));
        for(int i=0; i<l1.size(); i++){
            System.out.print(l1.get(i)+" ");
        }
    }
}
