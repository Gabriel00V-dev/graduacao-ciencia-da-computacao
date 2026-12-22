import java.util.Scanner;

public class VariacaoDePeso {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        float peso, maior, menor;
        
        System.out.println("Digite o seu peso: ");
        peso = sc.nextFloat();
        
        maior = peso + (peso * 15 / 100);
        menor = peso - (peso * 20 / 100);
        
        System.out.println("Seu peso se voce engordar 15%: " + maior);
        System.out.println("Seu peso se voce emagrecer 20%: " + menor);
        
    }
}
