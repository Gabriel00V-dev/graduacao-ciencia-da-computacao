import java.util.Arrays;
import java.util.Random;

public class QuickSortTest {
    public static void main(String[] args) {
        // Teste 1: Array Ordenado
        int[] sortedArray = generateSortedArray(1000);
        int[] arrayToSort = Arrays.copyOf(sortedArray, sortedArray.length);
        long startTime = System.nanoTime();
        QuickSort.sort(arrayToSort, 0, arrayToSort.length - 1);
        long endTime = System.nanoTime();
        System.out.println("Tempo de execução para array ordenado: " + (endTime - startTime) + " nanosegundos");

        // Teste 2: Array em Ordem Inversa
        int[] reversedArray = generateReversedArray(1000);
        arrayToSort = Arrays.copyOf(reversedArray, reversedArray.length);
        startTime = System.nanoTime();
        QuickSort.sort(arrayToSort, 0, arrayToSort.length - 1);
        endTime = System.nanoTime();
        System.out.println("Tempo de execução para array em ordem inversa: " + (endTime - startTime) + " nanosegundos");

        // Teste 3: Array com Elementos Aleatórios
        int[] randomArray = generateRandomArray(1000);
        arrayToSort = Arrays.copyOf(randomArray, randomArray.length);
        startTime = System.nanoTime();
        QuickSort.sort(arrayToSort, 0, arrayToSort.length - 1);
        endTime = System.nanoTime();
        System.out.println("Tempo de execução para array com elementos aleatórios: " + (endTime - startTime) + " nanosegundos");
    }

    private static int[] generateSortedArray(int size) {
        int[] array = new int[size];
        for (int i = 0; i < size; i++) {
            array[i] = i;
        }
        return array;
    }

    private static int[] generateReversedArray(int size) {
        int[] array = new int[size];
        for (int i = 0; i < size; i++) {
            array[i] = size - i - 1;
        }
        return array;
    }

    private static int[] generateRandomArray(int size) {
        Random rand = new Random();
        int[] array = new int[size];
        for (int i = 0; i < size; i++) {
            array[i] = rand.nextInt(size);
        }
        return array;
    }
}
