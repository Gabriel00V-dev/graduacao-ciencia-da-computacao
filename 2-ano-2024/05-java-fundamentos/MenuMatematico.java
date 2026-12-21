import java.util.Scanner;

public class MenuMatematico {

    public static void main(String[] args) {
       Scanner sc = new Scanner (System.in);
        int opcao;
        do{
            System.out.println("MENU");
            System.out.println("1) Somar dois números.");
            System.out.println("2) Raiz quadrada de um numero.");
             System.out.println("3) Sair.");
             System.out.println("Digite aqui.\n");
             opcao = sc.nextInt();
             
             switch(opcao){
                 case 1:
                     int n1, n2, soma;
                     System.out.println("Digite o primeiro numero: ");
                     n1 = sc.nextInt();
                     System.out.println("Digite o segundo numero: ");
                     n2 = sc.nextInt();
                     soma = n1 + n2;
                     System.out.println("A soma de ["+n1+"] + ["+n2+"] é igual a " + soma);
                 break;
                 
                 case 2:
                     int n3;
                     double raiz;
                     System.out.println("Digite um numero: ");
                     n3 = sc.nextInt();
                     raiz = Math.sqrt(n3);
                     System.out.println("A raiz quadrada de ["+n3+"] é " + raiz);
             }
             
        }while(opcao != 3);
        
    
    }
}
