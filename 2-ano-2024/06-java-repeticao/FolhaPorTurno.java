//esse preciei de ajuda, foi mt complicado

import java.util.Scanner;

public class FolhaPorTurno {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        final double SALARIO_MINIMO = 450.00;

        int numFuncionarios = 2;  // Defina o número de funcionários desejado
        int codigo[] = new int[numFuncionarios];
        int horasTrabalhadas[] = new int[numFuncionarios];
        char turno[] = new char[numFuncionarios];
        char categoria[] = new char[numFuncionarios];
        double valorHoraTrabalhada[] = new double[numFuncionarios];
        double salarioInicial[] = new double[numFuncionarios];
        double auxilioAlimentacao[] = new double[numFuncionarios];
        double salarioFinal[] = new double[numFuncionarios];
        
        for (int i = 0; i < numFuncionarios; i++) {
            System.out.println("Informe o código do funcionário " + (i + 1) + ": ");
            codigo[i] = sc.nextInt();

            System.out.println("Informe o número de horas trabalhadas para o funcionário " + (i + 1) + ": ");
            horasTrabalhadas[i] = sc.nextInt();

            System.out.println("Informe o turno do funcionário " + (i + 1) + " (M, N ou V): ");
            turno[i] = sc.next().charAt(0);

            System.out.println("Informe a categoria do funcionário " + (i + 1) + " (G ou O): ");
            categoria[i] = sc.next().charAt(0);
        }

    
        for (int i = 0; i < numFuncionarios; i++) {
            if (categoria[i] == 'G') {
                if (turno[i] == 'N') {
                    valorHoraTrabalhada[i] = 0.18 * SALARIO_MINIMO;
                } else {
                    valorHoraTrabalhada[i] = 0.15 * SALARIO_MINIMO;
                }
            } else {
                if (turno[i] == 'N') {
                    valorHoraTrabalhada[i] = 0.13 * SALARIO_MINIMO;
                } else {
                    valorHoraTrabalhada[i] = 0.10 * SALARIO_MINIMO;
                }
            }

            salarioInicial[i] = valorHoraTrabalhada[i] * horasTrabalhadas[i];
        }

        for (int i = 0; i < numFuncionarios; i++) {
            if (salarioInicial[i] <= 300) {
                auxilioAlimentacao[i] = 0.20 * salarioInicial[i];
            } else if (salarioInicial[i] <= 600) {
                auxilioAlimentacao[i] = 0.15 * salarioInicial[i];
            } else {
                auxilioAlimentacao[i] = 0.05 * salarioInicial[i];
            }

            salarioFinal[i] = salarioInicial[i] + auxilioAlimentacao[i];
        }

        System.out.println("\nCódigo\tHoras Trabalhadas\tValor Hora\tSalário Inicial\tAuxílio Alimentação\tSalário Final");
        for (int i = 0; i < numFuncionarios; i++) {
            System.out.printf("%d\t%d\t\t\t%.2f\t\t%.2f\t\t%.2f\t\t\t%.2f\n",
                    codigo[i], horasTrabalhadas[i], valorHoraTrabalhada[i], salarioInicial[i],
                    auxilioAlimentacao[i], salarioFinal[i]);
        }
    }
}
