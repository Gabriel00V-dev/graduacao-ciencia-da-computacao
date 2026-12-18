import java.util.Scanner;

public class AumentoPorCargo {

    public static void main(String[] args) {
       Scanner sc = new Scanner (System.in);
        
        
        System.out.println("Digite o seu cargo [1] Escrituário, [2] Secretário, [3] Caixa, [4] Gerente, [5] Diretor. ");
        int cod = sc.nextInt();
        
        System.out.println("Digite seu salario: ");
        float salario = sc.nextFloat();
        
        if(cod == 1){
            float aumento = salario + (salario * 50 / 100);
            
            System.out.println("Seu salario é de " + aumento);
        }
        else if(cod == 2){
           float aumento = salario + (salario * 35 / 100);
            System.out.println("Seu salario é de " + aumento);
    }
        else if(cod == 3){
             float aumento = salario + (salario * 20 / 100);
            System.out.println("Seu salario é de " + aumento);
        }
        else if(cod == 4){
             float aumento = salario + (salario * 10 / 100);
            System.out.println("Seu salario é de " + aumento);
        }
        else{
            System.out.println("Sem nenhum aumento." + salario);
        }
        
    
    }
}
