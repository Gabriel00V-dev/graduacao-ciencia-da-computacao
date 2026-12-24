import java.util.Scanner;
import java.util.List;
import java.util.ArrayList;

public class SistemaHotel {
    public static void main(String[] args) {
        List<Hotel> fazenda = new ArrayList<>();
        Scanner sc = new Scanner(System.in);
        int op;

        Hotel hotel = new Hotel();

        do {
            System.out.println("MENU");
            System.out.println("1) Cadastrar Quartos e Clientes");
            System.out.println("2) Reservar Quartos");
            System.out.println("3) Mostrar relação dos quartos");
            System.out.println("4) Consultar por número de quarto");
            System.out.println("5) Sair");
            op = sc.nextInt();

            switch (op) {
                case 1:
                    hotel.cadastrarQuarto(fazenda, sc);
                    break;

                case 2:
                    hotel.reservarQuarto(fazenda, sc);
                    break;

                case 3:
                    hotel.mostrarRelacaoQuartos(fazenda);
                    break;

                case 4:
                    hotel.consultarQuarto(fazenda, sc);
                    break;

                case 5:
                    System.out.println("Programa Finalizado...");
                    break;

                default:
                    System.out.println("Opção inválida, tente novamente.");
                    break;
            }

        } while (op != 5);

        sc.close();
    }
}
