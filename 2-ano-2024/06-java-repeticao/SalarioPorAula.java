import java.util.Scanner;

public class SalarioPorAula {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = 10;
        int cod[] = new int[t];
        int aula[] = new int[t];
        int sexo[] = new int[t];
        double salariobruto[] = new double[t];
        double salarioliquido[] = new double[t];
        double desconto[] = new double[t];
        double media1 = 0, media2 = 0;
        int cont1 = 0, cont2 = 0;

        for (int i = 0; i < t; i++) {
            System.out.println("Digite o seu codigo: ");
            cod[i] = sc.nextInt();

            System.out.println("Digite o seu sexo [1] para Masculino e [2] para Feminino: ");
            sexo[i] = sc.nextInt();

            System.out.println("Digite o numero de aulas dadas no mes: ");
            aula[i] = sc.nextInt();
        }

        for (int i = 0; i < t; i++) {
            salariobruto[i] = aula[i] * 12.50;

            if (sexo[i] == 1) {
                cont1++;

                if (aula[i] <= 40) {
                    desconto[i] = salariobruto[i] * 10 / 100;
                } else {
                    desconto[i] = salariobruto[i] * 8 / 100;
                }

                salarioliquido[i] = salariobruto[i] - desconto[i];
                media1 = media1 + salariobruto[i];
            }

            if (sexo[i] == 2) {
                cont2++;

                if (aula[i] <= 40) {
                    desconto[i] = salariobruto[i] * 11 / 100;
                } else {
                    desconto[i] = salariobruto[i] * 9 / 100;
                }

                salarioliquido[i] = salariobruto[i] - desconto[i];
                media2 = media2 + salariobruto[i];
            }
        }

        for (int i = 0; i < t; i++) {
            System.out.println("\nProfessor de codigo [" + cod[i] + "] - salario bruto [" + salariobruto[i]
                    + "] - desconto [" + desconto[i] + "] - salario liquido [" + salarioliquido[i] + "]");
        }

        System.out.println("Media aritmetica do salario bruto dos professores do sexo masculino: " + media1 / cont1);
        System.out.println("Media aritmetica do salario bruto dos professores do sexo feminino: " + media2 / cont2);
    }
}
