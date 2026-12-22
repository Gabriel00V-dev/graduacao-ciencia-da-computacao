import java.util.Scanner;

public class AnaliseDePessoas {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int quantidadePessoas = 0;
        int pessoasMaisDe50Anos = 0;
        int pessoasMenosDe60Kg = 0;
        int pessoasEntre170e180 = 0;
        int pessoasEntre10e20 = 0;
        int pessoasComPesoSuperior80Kg = 0;

        double somaAlturas10a20 = 0;

        System.out.println("Digite a quantidade de pessoas a serem analisadas:");
        quantidadePessoas = scanner.nextInt();

        for (int i = 1; i <= quantidadePessoas; i++) {
            System.out.println("Digite a idade da pessoa " + i + ":");
            int idade = scanner.nextInt();

            System.out.println("Digite a altura da pessoa " + i + " em metros:");
            double altura = scanner.nextDouble();

            System.out.println("Digite o peso da pessoa " + i + " em kg:");
            double peso = scanner.nextDouble();

            if (idade > 50) {
                pessoasMaisDe50Anos++;
            }

            if (peso < 60) {
                pessoasMenosDe60Kg++;
            }

            if (altura >= 1.70 && altura <= 1.80) {
                pessoasEntre170e180++;
            }

            if (idade >= 10 && idade <= 20) {
                somaAlturas10a20 += altura;
                pessoasEntre10e20++;
            }

            if (peso > 80) {
                pessoasComPesoSuperior80Kg++;
            }
        }

        double mediaAlturas10a20 = (pessoasEntre10e20 > 0) ? (somaAlturas10a20 / pessoasEntre10e20) : 0;

        double percentagemPesoSuperior80Kg = (pessoasComPesoSuperior80Kg * 100.0) / quantidadePessoas;

        System.out.println("Quantidade de pessoas com idade superior a 50 anos: " + pessoasMaisDe50Anos);
        System.out.println("Quantidade de pessoas com peso inferior a 60 kg: " + pessoasMenosDe60Kg);
        System.out.println("Quantidade de pessoas com altura entre 1.70 e 1.80: " + pessoasEntre170e180);
        System.out.println("Média das alturas das pessoas com idade entre 10 e 20 anos: " + mediaAlturas10a20);
        System.out.println("Percentagem de pessoas com peso superior a 80 kg: " + percentagemPesoSuperior80Kg + "%");

        scanner.close();
    }
}
