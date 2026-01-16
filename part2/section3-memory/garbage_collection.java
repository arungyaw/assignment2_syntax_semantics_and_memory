//garbage collection for java
public class garbage_collection {
    public static void main(String[] args) {
        // Allocate a large object on the heap
        int[] arr = new int[10_000_000];
        for (int i = 0; i < arr.length; i++) {
            arr[i] = i;
        }

        // Remove reference so it becomes eligible for garbage collection
        arr = null;

        // Request GC (not guaranteed to run immediately)
        System.gc();

        System.out.println("Done");
    }
}
