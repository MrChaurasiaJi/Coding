import java.util.ArrayDeque;

public class arrayDeque {
    public static void main() {
        ArrayDeque<Integer> ad1 = new ArrayDeque<>();
        ad1.add(12);
        ad1.add(13);
        ad1.add(14);
        ad1.add(15);
        ad1.add(16);
        ad1.add(17);

        ad1.addFirst(10);
        ad1.addLast(20);
    }
}
