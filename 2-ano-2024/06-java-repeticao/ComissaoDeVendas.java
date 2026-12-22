import java.util.Scanner;

public class ComissaoDeVendas {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        float salario, vendas, valorfinal, comissao, valorvenda;
        
        System.out.println("Digite o valor do salario do funcionario: ");
        salario = sc.nextFloat();
       
        System.out.println("Digite o preco do produto vendido: ");
        valorvenda = sc.nextFloat();
        
        System.out.println("Agora digite a quantidade de vendas desse produto: ");
        vendas = sc.nextFloat();
         
         comissao = ((valorvenda * vendas) * 4 / 100);
         
         valorfinal = salario + comissao;
         
         System.out.println("O valor da comissao ganha: " + comissao);
         System.out.println("O valor do novo salario: " + valorfinal);

    }
    
}
