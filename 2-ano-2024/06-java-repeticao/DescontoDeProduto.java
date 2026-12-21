import java.util.Scanner;

public class DescontoDeProduto {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n1;
        float desconto;
        
        System.out.println("Digite o valor do produto: ");
        n1 = sc.nextInt();
        
        desconto = n1 - (n1 * 10 / 100);
        
        
         System.out.println("O valor do produto com 10% de desconto é: : " + desconto);
    }
    
}
