import java.util.Scanner;

public class AumentoPercentual {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
       float salario, percentual, NovoSalario, aumento;
        
       System.out.println("Digite um salario- ");
       salario = sc.nextFloat();
       
       System.out.println("Sigite o percentual de aumento- ");
       percentual = sc.nextFloat();
       
       aumento = salario * percentual / 100;
       NovoSalario = salario + (salario * percentual / 100);
       
       System.out.println("O valor do aumento é de :" + aumento);
       System.out.println("O valor do novo salario é de :" + NovoSalario);
    }
    
}
