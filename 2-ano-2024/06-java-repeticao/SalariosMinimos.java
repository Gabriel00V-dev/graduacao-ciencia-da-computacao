import java.util.Scanner;

public class SalariosMinimos {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        float salario,min, cont;
        
        System.out.println("Digite o valor do salario do funcionario: ");
        salario = sc.nextFloat();
        
        System.out.println("Digite o valor do salario minimo: ");
        min = sc.nextFloat();
        
        cont = salario / min;
        
        System.out.println("O funcionario ganha " + cont + " salários mínimos.");
    }
    
}
