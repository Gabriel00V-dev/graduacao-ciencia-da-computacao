import java.util.Scanner;

public class SomaDeNumeros {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n1, soma = 0;
        
        for(int i = 0; i < 4; i++){
            System.out.println("Digite um numero- ");
            n1 = sc.nextInt();
            soma = soma + n1;
        }
        System.out.println("A soma dos numeros é: " + soma);
    }
    
}
