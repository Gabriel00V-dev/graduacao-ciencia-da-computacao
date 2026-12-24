import java.util.Scanner;
import java.util.List;

public class Hotel {
    private int numQ;
    private int tipo;
    private float precoD;
    private String situacao;
    private int numD;
    private float despesas;
    private float valorapagar;
    private int dia;
    private int mes;

    public Hotel() {
    }

    public Hotel(int numQ, int tipo, float precoD, int dia, int mes) {
        this.numQ = numQ;
        this.tipo = tipo;
        this.precoD = precoD;
        this.situacao = "Livre";
        this.dia = dia;
        this.mes = mes;
    }

    public void cadastrarQuarto(List<Hotel> fazenda, Scanner sc) {
        System.out.println("Digite o número do quarto:");
        int numQuarto = sc.nextInt();

        if (fazenda.stream().anyMatch(hotel -> hotel.getNumQ() == numQuarto)) {
            System.out.println("Este número de quarto já está cadastrado. Por favor, escolha outro.");
            return;
        }

        System.out.println("Digite o tipo do quarto [1 para Solteiro, 2 para Casal]:");
        int tipo = sc.nextInt();

        System.out.println("Digite o preço da diária:");
        float preco = sc.nextFloat();

        System.out.println("Digite o dia do registro do cliente:");
        int dia = sc.nextInt();

        System.out.println("Digite o mês do registro do cliente:");
        int mes = sc.nextInt();

        Hotel novoQuarto = new Hotel(numQuarto, tipo, preco, dia, mes);
        fazenda.add(novoQuarto);

        System.out.println("Quarto cadastrado com sucesso.");
    }

    public void reservarQuarto(List<Hotel> fazenda, Scanner sc) {
        System.out.println("Digite o número do quarto para reservar:");
        int numQuarto = sc.nextInt();

        Hotel quartoEncontrado = fazenda.stream()
                                       .filter(hotel -> hotel.getNumQ() == numQuarto)
                                       .findFirst()
                                       .orElse(null);

        if (quartoEncontrado == null) {
            System.out.println("Quarto não encontrado.");
            return;
        }

        if (quartoEncontrado.getSituacao().equals("Ocupado")) {
            System.out.println("Quarto está ocupado.");
            return;
        }

        System.out.println("Digite o número de diárias:");
        int numDiarias = sc.nextInt();

        System.out.println("Digite as despesas extras em R$:");
        float despesas = sc.nextFloat();

        quartoEncontrado.setSituacao("Ocupado");
        quartoEncontrado.setNumD(numDiarias);
        quartoEncontrado.setDespesas(despesas);

        float valorAPagar = quartoEncontrado.getPrecoD() * numDiarias + despesas;
        quartoEncontrado.setValorapagar(valorAPagar);

        System.out.println("Quarto reservado com sucesso. Valor a pagar: R$ " + valorAPagar);
    }

    public void mostrarRelacaoQuartos(List<Hotel> fazenda) {
        System.out.println("N° Quarto   Tipo do Quarto  Preço por Diária   Situação   N° Diárias  Despesas    Valor a Pagar");

        for (Hotel hotel : fazenda) {
            System.out.println(hotel.getNumQ()+"    " + hotel.getTipo()+ "  "+hotel.getPrecoD()+ "  " +hotel.getSituacao()+ "   "+hotel.getNumD()+ "    "+hotel.getDespesas()+ "    "+hotel.getValorapagar());
        }
    }

    public void consultarQuarto(List<Hotel> fazenda, Scanner sc) {
        System.out.println("Digite o número do quarto para consulta:");
        int numQuarto = sc.nextInt();

        Hotel quartoEncontrado = fazenda.stream()
                                       .filter(hotel -> hotel.getNumQ() == numQuarto)
                                       .findFirst()
                                       .orElse(null);

        if (quartoEncontrado == null) {
            System.out.println("Quarto não encontrado.");
        } else {
            System.out.printf("N° Quarto: %d, Tipo: %d, Preço por Diária: R$ %.2f, Situação: %s, Dia de Registro: %d, Mês de Registro: %d%n",
                              quartoEncontrado.getNumQ(),
                              quartoEncontrado.getTipo(),
                              quartoEncontrado.getPrecoD(),
                              quartoEncontrado.getSituacao(),
                              quartoEncontrado.getDia(),
                              quartoEncontrado.getMes());
        }
    }


    public int getNumQ() {
        return numQ;
    }

    public int getTipo() {
        return tipo;
    }

    public float getPrecoD() {
        return precoD;
    }

    public String getSituacao() {
        return situacao;
    }

    public void setSituacao(String situacao) {
        this.situacao = situacao;
    }

    public int getNumD() {
        return numD;
    }

    public void setNumD(int numD) {
        this.numD = numD;
    }

    public float getDespesas() {
        return despesas;
    }

    public void setDespesas(float despesas) {
        this.despesas = despesas;
    }

    public float getValorapagar() {
        return valorapagar;
    }

    public void setValorapagar(float valorapagar) {
        this.valorapagar = valorapagar;
    }

    public int getDia() {
        return dia;
    }

    public void setDia(int dia) {
        this.dia = dia;
    }

    public int getMes() {
        return mes;
    }

    public void setMes(int mes) {
        this.mes = mes;
    }
}
