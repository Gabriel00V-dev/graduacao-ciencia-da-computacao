// 1
// // Importa elementos essenciais do Angular para criar um componente
import { Component, OnInit } from '@angular/core';
//import: palavra reservada do TypeScript para importar funcionalidades de outros arquivos.
//Component: permite transformar uma classe em um "componente visual".
//OnInit: interface que permite executar código assim que o componente for carregado na tela.

//*******************************************************************************************//
// 2
// Importa módulos necessários para o HTML funcionar corretamente
import { CommonModule } from '@angular/common'; 
import { FormsModule } from '@angular/forms';    
// CommonModule - É como uma caixa de ferramentas básica do Angular. Dentro dela vêm ferramentas que ajudam a mostrar ou repetir coisas na tela, como:
// FormsModule - É como o tradutor entre o que você digita no campo e o que o código entende.
//*******************************************************************************************//

//3
// Define o componente Angular
@Component({
  selector: 'app-root',                            // Nome da tag HTML que representa o componente
  standalone: true,                                // Componente independente (sem necessidade de AppModule)
  imports: [CommonModule, FormsModule],            // Importa os módulos necessários apenas neste componente
  templateUrl: './app.html',             // Caminho do arquivo HTML associado
})
//@Component: Decorador que transforma a classe em um componente do Angular.
//selector: 'app-root': Nome da tag HTML que representa este componente (ex: <app-root>).
//standalone: true: Indica que o componente é independente, ou seja, não precisa de um AppModule.
//imports: [...]: Importa os módulos necessários somente para este componente.
//templateUrl: Diz qual arquivo HTML será carregado como visual (HTML vinculado).
//*******************************************************************************************//

//4
export class AppComponent implements OnInit {
  // Variável para armazenar o nome digitado no input
  novoNome: string = '';

  // Lista de nomes adicionados
  nomes: string[] = [];

  // Texto digitado para filtrar os nomes
  filtro: string = '';

  // Executado quando o componente é carregado na tela
  ngOnInit() {
    // Verifica se está rodando no navegador (evita erro em SSR)
    if (typeof window !== 'undefined' && localStorage) {
      const nomesSalvos = localStorage.getItem('nomes'); // Pega os nomes salvos no navegador
      if (nomesSalvos) {
        this.nomes = JSON.parse(nomesSalvos);            // Converte o texto salvo de volta para array
      }
    }
  }
//*******************************************************************************************//

//5
  // Adiciona um novo nome à lista
  adicionarNome() {
    if (this.novoNome.trim()) {                          // Remove espaços antes de validar
      this.nomes.push(this.novoNome.trim());             // Adiciona à lista
      this.novoNome = '';                                // Limpa o campo
      this.salvarNoLocalStorage();                       // Atualiza o localStorage
    }
  }

  // Limpa toda a lista de nomes
  limparLista() {
    this.nomes = [];
    this.salvarNoLocalStorage();
  }

  // Remove um nome específico com base no índice
  removerNome(index: number) {
    this.nomes.splice(index, 1);                         // Remove 1 item a partir do índice
    this.salvarNoLocalStorage();
  }

  // Ordena os nomes em ordem alfabética
  ordenarLista() {
    this.nomes.sort((a, b) => a.localeCompare(b));       // Ordenação considerando acentuação
    this.salvarNoLocalStorage();
  }

  // Retorna os nomes que contêm o texto digitado no filtro
  nomesFiltrados(): string[] {
    return this.nomes.filter(nome =>
      nome.toLowerCase().includes(this.filtro.toLowerCase()) // Ignora maiúsculas/minúsculas na busca
    );
  }

  // Salva a lista atual no armazenamento do navegador
  salvarNoLocalStorage() {
    localStorage.setItem('nomes', JSON.stringify(this.nomes)); // Converte o array para string
  }
}
