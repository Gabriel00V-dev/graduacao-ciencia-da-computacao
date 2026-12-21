import java.util.Scanner;

public class NovoSalario {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        float salario, novosalario;
        
        System.out.println("Digite o valor do salario: ");
        salario = sc.nextFloat();
        
        novosalario = 50 + (salario - (salario * 10 / 100));
        
         System.out.println("O valor do novo salario é " + novosalario);
    }
    
}
