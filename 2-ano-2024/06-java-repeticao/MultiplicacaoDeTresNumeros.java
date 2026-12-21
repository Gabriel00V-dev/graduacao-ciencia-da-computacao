import java.util.Scanner;

public class MultiplicacaoDeTresNumeros {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n1, n2, n3, mult;
        
        System.out.println("Digite o primeiro numero: ");
        n1 = sc.nextInt();
        
        System.out.println("Digite o segundo numero: ");
        n2 = sc.nextInt();
      
        System.out.println("Digite o terceiro numero: ");
        n3 = sc.nextInt();
        
        mult = n1 * n2 * n3;
        
         System.out.println("O primeiro numero sendo subtraido pelo segundo tem o resultado de: " + mult);
    }
    
}
