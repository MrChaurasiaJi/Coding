import java.util.LinkedList;

public class linkedlist {
    public static void main() {
        LinkedList<Integer> l1 = new LinkedList<>();
        LinkedList<Integer> l2 = new LinkedList<>();

        l2.add(20);
        l2.add(22);

        l1.add(12);
        l1.add(13);
        l1.add(14);
        l1.add(15);
        l1.add(16);
        l1.add(17);

        l2.addAll(0, l2);
        l1.addFirst(200);
        l1.addLast(400);
        for(int i=0; i<l1.size(); i++){
            System.out.print(l1.get(i)+", ");
        }

    }
}
