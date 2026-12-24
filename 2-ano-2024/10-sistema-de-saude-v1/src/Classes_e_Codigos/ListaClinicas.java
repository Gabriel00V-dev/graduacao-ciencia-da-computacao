package Classes_e_Codigos;

import javax.swing.*;
import java.awt.*;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

public class ListaClinicas extends JFrame {

    private JTextArea areaTexto;

    public ListaClinicas() {
        setTitle("Clínicas");
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setSize(400, 300);

        // Painel de Texto
        areaTexto = new JTextArea();
        areaTexto.setEditable(false); // Impede edição pelo usuário
        JScrollPane scrollPane = new JScrollPane(areaTexto);

        // Carregar e Exibir Dados
        carregarDados("ClinicasCadastradas.txt");

        // Adicionar ao JFrame
        add(scrollPane);
        setVisible(true);
    }

    private void carregarDados(String nomeArquivo) {
        try (BufferedReader br = new BufferedReader(new FileReader(nomeArquivo))) {
            StringBuilder conteudo = new StringBuilder();
            String linha;
            while ((linha = br.readLine()) != null) {
                conteudo.append(linha).append("\n"); // Adiciona quebra de linha
            }
            areaTexto.setText(conteudo.toString());
        } catch (IOException e) {
            JOptionPane.showMessageDialog(this, "Erro ao ler o arquivo: " + e.getMessage(), "Erro", JOptionPane.ERROR_MESSAGE);
        }
    }

    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> new ListaClinicas());
    }
}
