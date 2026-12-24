import java.util.Arrays;
import java.util.Random;
import java.util.Scanner;

public class MenuOrdenacao {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        Random random = new Random();

        // Vetor de números aleatórios pré-setados
        int[] vetor = new int[10];
        for (int i = 0; i < vetor.length; i++) {
            vetor[i] = random.nextInt(100); // Gera números aleatórios de 0 a 99
        }

        // Menu
        System.out.println("Escolha o método de ordenação:");
        System.out.println("1 - Selection Sort");
        System.out.println("2 - Insertion Sort");
        System.out.println("3 - Shell Sort");
        System.out.println("4 - Quick Sort");
        System.out.println("5 - Todos os métodos");

        int opcao = scanner.nextInt();

        // Realiza a ação com base na opção selecionada
        switch (opcao) {
            case 1:
                executarOrdenacao("Selection Sort", vetor, MenuOrdenacao::selectionSort);
                exibirComplexidadeSelectionSort();
                break;
            case 2:
                executarOrdenacao("Insertion Sort", vetor, MenuOrdenacao::insertionSort);
                exibirComplexidadeInsertionSort();
                break;
            case 3:
                executarOrdenacao("Shell Sort", vetor, MenuOrdenacao::shellSort);
                exibirComplexidadeShellSort();
                break;
            case 4:
                executarOrdenacao("Quick Sort", vetor, (arr) -> quickSort(arr, 0, arr.length - 1));
                exibirComplexidadeQuickSort();
                break;
            case 5:
                System.out.println("\nExecutando todos os métodos de ordenação:");
                executarOrdenacao("Selection Sort", vetor, MenuOrdenacao::selectionSort);
                exibirComplexidadeSelectionSort();
                executarOrdenacao("Insertion Sort", vetor, MenuOrdenacao::insertionSort);
                exibirComplexidadeInsertionSort();
                executarOrdenacao("Shell Sort", vetor, MenuOrdenacao::shellSort);
                exibirComplexidadeShellSort();
                executarOrdenacao("Quick Sort", vetor, (arr) -> quickSort(arr, 0, arr.length - 1));
                exibirComplexidadeQuickSort();
                break;
            default:
                System.out.println("Opção inválida.");
        }

        scanner.close();
    }

    // Método para executar a ordenação e exibir o resultado
    private static void executarOrdenacao(String metodo, int[] vetorOriginal, Ordenacao ordenacao) {
        int[] vetor = Arrays.copyOf(vetorOriginal, vetorOriginal.length);
        System.out.println("\nMétodo: " + metodo);
        ordenacao.ordenar(vetor);
        exibirResultado(vetor);
    }

    // Interface funcional para os métodos de ordenação
    interface Ordenacao {
        void ordenar(int[] arr);
    }

    // Métodos de ordenação

    public static void selectionSort(int[] arr) {
        int n = arr.length;
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }
            int temp = arr[minIndex];
            arr[minIndex] = arr[i];
            arr[i] = temp;
        }
    }

    public static void insertionSort(int[] arr) {
        int n = arr.length;
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;

            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
    }

    public static void shellSort(int[] arr) {
        int n = arr.length;
        for (int gap = n / 2; gap > 0; gap /= 2) {
            for (int i = gap; i < n; i++) {
                int temp = arr[i];
                int j;
                for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                    arr[j] = arr[j - gap];
                }
                arr[j] = temp;
            }
        }
    }

    public static void quickSort(int[] arr, int low, int high) {
        if (low < high) {
            int pi = partition(arr, low, high);
            quickSort(arr, low, pi - 1);
            quickSort(arr, pi + 1, high);
        }
    }

    private static int partition(int[] arr, int low, int high) {
        int pivot = arr[high];
        int i = (low - 1);
        for (int j = low; j < high; j++) {
            if (arr[j] < pivot) {
                i++;
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        int temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;
        return i + 1;
    }

    // Exibição de resultados
    private static void exibirResultado(int[] arr) {
        System.out.println("Array Ordenado: " + Arrays.toString(arr));
    }

    // Exibição de complexidade de cada método
    private static void exibirComplexidadeSelectionSort() {
        System.out.println("Selection Sort: Pior caso - O(n^2), Melhor caso - O(n^2), Caso intermediário - O(n^2)");
    }

    private static void exibirComplexidadeInsertionSort() {
        System.out.println("Insertion Sort: Pior caso - O(n^2), Melhor caso - O(n), Caso intermediário - O(n^2)");
    }

    private static void exibirComplexidadeShellSort() {
        System.out.println("Shell Sort: Pior caso - Depende da escolha das distâncias usadas, Melhor caso - O(n log n), Caso intermediário - Depende também das distâncias escolhidas.");
    }

    private static void exibirComplexidadeQuickSort() {
        System.out.println("Quick Sort: Pior caso - O(n^2) (quando o pivô é o menor ou maior elemento), Melhor caso - O(n log n), Caso intermediário - O(n log n)");
    }
}
