package Classes_e_Codigos;
import java.io.BufferedWriter;
import java.io.FileWriter;
import java.io.IOException;

public class SalvarDados {

    public static void salvar(String nomeArquivo, String[] dados) {
        try (BufferedWriter writer = new BufferedWriter(new FileWriter(nomeArquivo, true))) {
            for (String dado : dados) {
                writer.write(dado); // Escreve cada linha de dado no arquivo
                writer.newLine(); // Adiciona uma nova linha
            }
            writer.write("----------------------------------------"); // Adiciona separador
            writer.newLine(); // Adiciona uma nova linha após o separador
        } catch (IOException e) {
            e.printStackTrace(); // Em caso de erro, imprime o erro
        }
    }
}
