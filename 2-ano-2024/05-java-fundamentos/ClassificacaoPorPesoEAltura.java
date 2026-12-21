import java.util.Scanner;

public class ClassificacaoPorPesoEAltura {

    public static void main(String[] args) {
       
        Scanner sc = new Scanner(System.in);
        System.out.println("Digite sua altura: ");
        float altura = sc.nextFloat();
        
        System.out.println("Digite seu peso: ");
        float peso = sc.nextFloat();
    
        if (altura  < 1.20 && peso <= 60)
             System.out.println("A");
        
        if ((altura >= 1.20 && altura <= 1.70) && peso <= 60)
            System.out.println("B");
        
        if (altura  < 1.70 && peso <= 60)
             System.out.println("C");
        
        else if(altura < 1.20 && (peso > 60 && peso <= 90))
            System.out.println("D");
        
        else if ((altura >= 1.20 && altura <= 1.70) && (peso > 60 && peso <= 90))
            System.out.println("E");
        
        else if (altura  < 1.70 && (peso > 60 && peso <= 90))
             System.out.println("F");
        
        else if(altura < 1.20 && peso > 90)
            System.out.println("G");
        
        else if ((altura >= 1.20 && altura <= 1.70) && peso > 90)
            System.out.println("H"); 
        
        else if (altura  < 1.70 && peso > 90)
             System.out.println("I");

    }
}
