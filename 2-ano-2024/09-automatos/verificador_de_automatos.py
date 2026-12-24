import tkinter as tk
from tkinter import messagebox

class Automato:
    def __init__(self):
        self.estados = set()
        self.alfabeto = set()
        self.transicoes = {}
        self.estado_inicial = None
        self.estados_finais = set()

    def criar_automato(self, estados, alfabeto, transicoes, estado_inicial, estados_finais):
        self.estados = set(estados.split(','))
        self.alfabeto = set(alfabeto.split(','))
        for transicao in transicoes.split(';'):
            estado_atual, simbolo, estado_destino = transicao.split(',')
            self.transicoes[(estado_atual, simbolo)] = estado_destino
        self.estado_inicial = estado_inicial
        self.estados_finais = set(estados_finais.split(','))

    def verifica_automato_valido(self):
        if not self.estados or not self.alfabeto or not self.estado_inicial or not self.estados_finais:
            return False
        for estado in self.estados_finais:
            if estado not in self.estados:
                return False
        for (estado_atual, simbolo), estado_destino in self.transicoes.items():
            if estado_atual not in self.estados or estado_destino not in self.estados or simbolo not in self.alfabeto:
                return False
        return True

class App:
    def __init__(self, root):
        self.root = root
        self.root.title("Verificador de Autômatos")
        self.root.geometry("600x400")

        self.create_widgets()

    def create_widgets(self):
        # Instruções para o usuário
        tk.Label(self.root, text="Insira os estados (separados por vírgula):").pack(pady=5)
        self.entry_estados = tk.Entry(self.root, width=50)
        self.entry_estados.insert(0, "Ex: q0,q1,q2")
        self.entry_estados.pack(pady=5)

        tk.Label(self.root, text="Insira o alfabeto (separado por vírgula):").pack(pady=5)
        self.entry_alfabeto = tk.Entry(self.root, width=50)
        self.entry_alfabeto.insert(0, "Ex: a,b,c")
        self.entry_alfabeto.pack(pady=5)

        tk.Label(self.root, text="Insira as transições (estado,símbolo,estado_destino separados por ;):").pack(pady=5)
        self.entry_transicoes = tk.Entry(self.root, width=50)
        self.entry_transicoes.insert(0, "Ex: q0,a,q1;q1,b,q2")
        self.entry_transicoes.pack(pady=5)

        tk.Label(self.root, text="Insira o estado inicial:").pack(pady=5)
        self.entry_estado_inicial = tk.Entry(self.root, width=50)
        self.entry_estado_inicial.insert(0, "Ex: q0")
        self.entry_estado_inicial.pack(pady=5)

        tk.Label(self.root, text="Insira os estados finais (separados por vírgula):").pack(pady=5)
        self.entry_estados_finais = tk.Entry(self.root, width=50)
        self.entry_estados_finais.insert(0, "Ex: q2")
        self.entry_estados_finais.pack(pady=5)

        # Botão para criar o autômato
        self.btn_criar_automato = tk.Button(self.root, text="Criar Autômato", command=self.criar_automato)
        self.btn_criar_automato.pack(pady=10)

        # Canvas para exibir o autômato
        self.canvas = tk.Canvas(self.root, bg="white", width=600, height=200)
        self.canvas.pack(fill=tk.BOTH, expand=True)

    def criar_automato(self):
        estados = self.entry_estados.get()
        alfabeto = self.entry_alfabeto.get()
        transicoes = self.entry_transicoes.get()
        estado_inicial = self.entry_estado_inicial.get()
        estados_finais = self.entry_estados_finais.get()
        automato = Automato()
        try:
            automato.criar_automato(estados, alfabeto, transicoes, estado_inicial, estados_finais)
            if automato.verifica_automato_valido():
                self.desenhar_automato(automato)
                messagebox.showinfo("Sucesso", "Autômato criado com sucesso!")
            else:
                messagebox.showerror("Erro", "Autômato inválido. Verifique se todos os campos estão preenchidos corretamente.")
        except Exception as e:
            messagebox.showerror("Erro", f"Erro ao criar o autômato: {e}")

    def desenhar_automato(self, automato):
        self.canvas.delete("all")

        estados = automato.estados
        estado_inicial = automato.estado_inicial
        estados_finais = automato.estados_finais

        # Desenha as transições
        for transicao, estado_destino in automato.transicoes.items():
            estado_atual, simbolo = transicao
            x1 = 50 + 100 * (list(estados).index(estado_atual) % 5)
            y1 = 50 + 50 * (list(estados).index(estado_atual) // 5)
            x2 = 50 + 100 * (list(estados).index(estado_destino) % 5)
            y2 = 50 + 50 * (list(estados).index(estado_destino) // 5)
            self.canvas.create_line(x1 + 15, y1 + 15, x2 + 15, y2 + 15, arrow=tk.LAST, fill="black")
            self.canvas.create_text((x1 + x2) / 2 + 7, (y1 + y2) / 2 + 7, text=simbolo)

        # Desenha os estados
        for estado in estados:
            x = 50 + 100 * (list(estados).index(estado) % 5)
            y = 50 + 50 * (list(estados).index(estado) // 5)
            self.canvas.create_oval(x, y, x + 30, y + 30, fill="lightblue")
            self.canvas.create_text(x + 15, y + 15, text=estado)

        # Desenha a bola inicial
        if estado_inicial:
            x = 50 + 100 * (list(estados).index(estado_inicial) % 5)
            y = 50 + 50 * (list(estados).index(estado_inicial) // 5)
            self.canvas.create_oval(x - 5, y - 5, x + 35, y + 35, outline="black", width=2)

        # Desenha as bolas dos estados finais
        for estado_final in estados_finais:
            x = 50 + 100 * (list(estados).index(estado_final) % 5)
            y = 50 + 50 * (list(estados).index(estado_final) // 5)
            self.canvas.create_oval(x - 5, y - 5, x + 35, y + 35, outline="red", width=2)

if __name__ == "__main__":
    root = tk.Tk()
    app = App(root)
    root.mainloop()
