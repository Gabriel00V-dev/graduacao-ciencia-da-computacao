public class QuickSort {
    public static void sort(int[] array, int low, int high) {
        if (low < high) {
            int pi = partition(array, low, high);
            sort(array, low, pi - 1);  // Ordena os elementos à esquerda do pivô
            sort(array, pi + 1, high); // Ordena os elementos à direita do pivô
        }
    }

    private static int partition(int[] array, int low, int high) {
        int pivot = array[high]; // Pivô é o último elemento
        int i = (low - 1); // Índice do menor elemento

        for (int j = low; j < high; j++) {
            if (array[j] <= pivot) {
                i++;
                // Troca array[i] com array[j]
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
        // Troca array[i + 1] com array[high] (pivô)
        int temp = array[i + 1];
        array[i + 1] = array[high];
        array[high] = temp;

        return i + 1;
    }
    
    public static void main(String[] args) {
        // Testes serão realizados aqui
    }
}
