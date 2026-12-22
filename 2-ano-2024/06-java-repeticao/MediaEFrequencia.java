import java.util.Scanner;

public class MediaEFrequencia {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int numAlunos = 4;
        int matricula, frequencia;
        float nota1, nota2, nota3, media, maiorMedia = 0, menorMedia = Float.MAX_VALUE;
        int countReprovados = 0;

        for (int i = 1; i <= numAlunos; i++) {
            System.out.println("Digite a matrícula do aluno " + i + ": ");
            matricula = sc.nextInt();

            System.out.println("Digite as 3 notas do aluno " + i + ": ");
            nota1 = sc.nextFloat();
            nota2 = sc.nextFloat();
            nota3 = sc.nextFloat();

            System.out.println("Digite o número de aulas frequentadas pelo aluno " + i + ": ");
            frequencia = sc.nextInt();

            media = (nota1 + nota2 + nota3) / 3;

            if (media >= 6 && frequencia >= 40) {
                System.out.println("Aluno " + i + " - Matrícula: " + matricula + ", Média Final: " + media + ", Aprovado");
            } else {
                System.out.println("Aluno " + i + " - Matrícula: " + matricula + ", Média Final: " + media + ", Reprovado");
                countReprovados++;
            }
            if (media > maiorMedia) {
                maiorMedia = media;
            }

            if (media < menorMedia) {
                menorMedia = media;
            }
        }

        System.out.println("Maior média da turma: " + maiorMedia);
        System.out.println("Menor média da turma: " + menorMedia);
        System.out.println("Total de alunos reprovados: " + countReprovados);
    }
}
