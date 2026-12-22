import java.util.Scanner;

public class PesquisaPopulacional {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int numHabitantes = 10;
        double salario, numFilhos, somaSalario = 0, somaFilhos = 0, maiorSalario = 0;
        int countSalarioAteMil = 0;

        for (int i = 1; i <= numHabitantes; i++) {
            System.out.println("Digite o salário do habitante " + i + ": ");
            salario = sc.nextDouble();

            System.out.println("Digite o número de filhos do habitante " + i + ": ");
            numFilhos = sc.nextDouble();

    
            somaSalario += salario;
            somaFilhos += numFilhos;

  
            if (salario > maiorSalario) {
                maiorSalario = salario;
            }

    
            if (salario <= 1000) {
                countSalarioAteMil++;
            }
        }

   
        double mediaSalario = somaSalario / numHabitantes;
        double mediaFilhos = somaFilhos / numHabitantes;

        double percentualSalarioAteMil = (countSalarioAteMil * 100.0) / numHabitantes;

        System.out.println("Média de salário da população: " + mediaSalario);
        System.out.println("Média do número de filhos: " + mediaFilhos);
        System.out.println("Maior salário: " + maiorSalario);
        System.out.println("Percentual de pessoas com salário até R$ 1.000,00: " + percentualSalarioAteMil + "%");
    }
}
