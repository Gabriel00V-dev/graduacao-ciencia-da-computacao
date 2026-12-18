import java.util.Scanner;

public class ReajusteDeProduto {

    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);
      System.out.println("Digite a venda média mensal do produto: ");
      float venda = sc.nextFloat();
      
      System.out.println("Digite o preço atual do produto: ");
      float preco = sc.nextFloat();
      
      if(venda < 500 && preco < 30){
          float aumento = preco + (preco * 10 / 100);
          System.out.println("O preco do produto com 10% de aumento ficou em: " + aumento);
      }
      else if ((venda >= 500 && venda < 1200) && (preco >= 30 && preco < 80)){
          float aumento = preco + (preco * 15 / 100);
          System.out.println("O preco do produto com 15% de aumento ficou em: " + aumento);
      }
      else if (venda >= 1200 && preco >= 80){
          float decremento = preco - (preco * 15 / 100);
          System.out.println("O preco do produto com -20% de diminuído ficou em: " + decremento);
      }
    }
}
