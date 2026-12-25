# Projeto Caça-Palavras

- Identificação 



Aluno(a): Vitória Bandeira Silva
Disciplina: Programação de Computadores 1 
Professor: Daniel Saad Nogueira Nunes 



- Descrição do Projeto

Este projeto implementa um sistema em linguagem C para encontrar palavras escondidas em um Caça-Palavras.

O sistema segue as boas práticas de modularização. O programa é projetado para:
1.  Ler a dimensão da matriz, a quantidade de palavras e a matriz a partir da entrada padrão 
2.  Buscar palavras em todas as direções e orientações (vertical, horizontal e diagonal)
3.  Imprimir a saída na ordem da entrada, garantindo a formatação exigida: `PALAVRA (linha,coluna) (linha,coluna)...` sem espaços ao final e com os índices ordenados (menor linha para a maior, e menor coluna para a maior).



- Instruções de Compilação e Execução

O projeto utiliza o Makefile para compilação e é compatível com o ambiente de correção GNU/Linux e compilador GCC.

O projeto deve ser compilado utilizando a ferramenta **Make** no terminal.

1.  Navegue até a pasta raiz do projeto.
2.  Execute o comando de compilação:

```bash
# Comando padrão (para ambientes GNU/Linux, como o de correção)
make

# Comando para ambientes Windows/MinGW
mingw32-make