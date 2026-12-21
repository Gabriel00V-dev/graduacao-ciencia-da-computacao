import java.util.Scanner;

public class Subtracao {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n1, n2, sub;
        
        System.out.println("Digite o primeiro numero: ");
        n1 = sc.nextInt();
        
        System.out.println("Digite o segundo numero: ");
        n2 = sc.nextInt();
      
        sub = n1 - n2;
        
         System.out.println("O primeiro numero sendo subtraido pelo segundo tem o resultado de: " + sub);
    }
    
}
