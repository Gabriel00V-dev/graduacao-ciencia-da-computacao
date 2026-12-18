import java.util.Scanner;

public class MenuSalarial {

    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);
      int opcao;
      System.out.println("Digite seu salario. ");
      float salario = sc.nextFloat();
      
      do{
          System.out.println("MENU");
          System.out.println("1) Imposto.");
          System.out.println("2) Novo Salario.");
          System.out.println("3) Classificacao.");
          System.out.println("4) Sair. ");
          System.out.println("Digite o código aqui: ");
          opcao = sc.nextInt();
          
          switch (opcao){
              case 1:{
                  if (salario < 500){
                      float imposto = salario * 5 / 100;
                      System.out.println("O valor do imposto é de: " + imposto);
                  }
                  else if (salario >= 500 && salario <= 850){
                      float imposto = salario * 10 / 100;
                      System.out.println("O valor do imposto é de: " + imposto);
                  }
                  else{
                      float imposto = salario * 15 / 100;
                      System.out.println("O valor do imposto é de: " + imposto);
                  }  
              break;
              }
              
              case 2:{
                  if (salario > 1500){
                      System.out.println("Seu aumento é de R$25,00");
                  }
                  else if (salario >= 750 && salario <= 1500){
                       System.out.println("Seu aumento é de R$50,00");
              }
                  else if (salario >= 450 && salario <= 750){
                      System.out.println("Seu aumento é de R$75,00");
                  }
                  else{
                      System.out.println("Seu aumento é de R100,00");
                  }
              break;
              }
              case 3:{
                  if(salario > 700)
                      System.out.println("Bem remunerado. ");
                  else{
                      System.out.println("Mal remunerado. ");
                  }
              break;
              }
        }
    }while(opcao != 4);
    
      
        }
    }
