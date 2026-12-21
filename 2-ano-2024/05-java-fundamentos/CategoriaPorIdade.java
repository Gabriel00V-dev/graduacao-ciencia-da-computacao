import java.util.Scanner;

public class CategoriaPorIdade {

    public static void main(String[] args) {
       Scanner sc = new Scanner(System.in);
       System.out.println("Digite sua idade: ");
       int idade = sc.nextInt();
       
       if(idade >= 5 && idade <= 7)
            System.out.println("Infantil");
       else if(idade >= 8 && idade <= 10)
           System.out.println("Juvenil");
       else if (idade >= 11 && idade <= 15)
           System.out.println("Adolecente");
       else if (idade >= 16 && idade <= 30)
           System.out.println("Adulto");
       else if (idade < 5)
           System.out.println("Nao apto");
       else
           System.out.println("Senior");
       
    }
}
