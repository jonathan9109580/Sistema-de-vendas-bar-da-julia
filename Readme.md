# Sistema de Gerenciamento — Bar da Júlia

**Projeto acadêmico desenvolvido em linguagem C (1º Ano)**

## 1. Sobre o projeto

O Sistema do Bar da Júlia é um programa feito em linguagem C para ajudar a organizar as tarefas básicas do dia a dia de um bar.

Com ele, é possível cadastrar produtos, controlar a quantidade que tem no estoque, avisar quando algum item está acabando, registrar vendas e controlar quem pode acessar cada função (a proprietária ou o funcionário).

Esse trabalho foi desenvolvido para colocar em prática o que estamos aprendendo nas aulas de programação em C, como divisão do código em arquivos, uso de `struct`, testes automatizados, documentação e uso do Git/GitHub.

## 2. Integrantes do grupo
Jonathan de carvalho faria 
Samir Gamal Dahrouge
Saulo


## 3. Objetivos

- Cadastrar produtos permitindo que apenas a proprietária faça isso.
- Registrar vendas e calcular o valor total automaticamente.
- Descontar os itens vendidos e consultar quanto ainda resta no estoque.
- Mostrar um aviso quando o estoque chegar no limite mínimo.
- Fazer validação de login e senha para entrar no sistema.
- Evitar erros básicos (como vender mais do que tem no estoque ou cadastrar com dados inválidos).
- Comentar o código para gerar a documentação no Doxygen.
- Testar as funções do programa usando o MinUnit.

## 4. Tecnologias utilizadas

| Tecnologia | Para que foi usada |
|---|---|
| Linguagem C | Criação de todo o código do sistema |
| Dev-C++ | Programa usado para escrever e compilar o código |
| MinUnit | Realização dos testes automáticos das funções |
| Doxygen | Geração das páginas HTML com a documentação do código |
| draw.io | Criação dos diagramas (DFD) do sistema |
| Git e GitHub | Controle de versões e entrega do projeto online |

## 5. Funcionalidades

O sistema atende aos seguintes requisitos funcionais do projeto:

- **RF01 — Cadastrar produto:** salva o nome, preço, quantidade inicial e estoque mínimo do produto (somente a proprietária tem permissão).
- **RF02 — Registrar venda:** calcula o valor total da venda com base na quantidade comprada e verifica se há estoque suficiente.
- **RF03 — Consultar estoque:** atualiza o estoque após cada venda e mostra quantas unidades ainda estão disponíveis.
- **RF04 — Alerta de estoque baixo:** avisa quando a quantidade do produto fica igual ou menor que o estoque mínimo definido.
- **RF08 — Login e permissões:** confere usuário e senha e bloqueia ações que o funcionário não pode fazer.

## 6. Como o projeto está organizado

Para deixar o código mais fácil de entender e dar manutenção, separamos cada parte em arquivos `.h` e `.c`:

```text
Bar-da-julia/
├── Bar-da-julia-projeto.c   # Arquivo principal que roda os testes
├── produto.h / produto.c    # Estrutura do Produto, cadastro, consulta e alerta de estoque
├── vendas.h / vendas.c      # Cálculo da venda e baixa no estoque
├── login.h / login.c        # Verificação de login e permissão de usuário
├── minunit.h                # Biblioteca simples para rodar os testes e mostrar acertos/erros
├── testes.h / testes.c      # Casos de teste criados para validar o sistema (CT01 a CT06)
├── docs/                    # Documentos de texto e planilhas do trabalho
├── diagramas/               # Diagramas DFD feitos no draw.io
└── doxygen_docs/            # Arquivos gerados pelo Doxygen (pasta html)
```

Para guardar os dados do produto (nome, preço, estoque e estoque mínimo), criamos uma estrutura (`struct Produto`).

**Observação:** o programa não salva os dados em banco de dados nem em arquivos externos; tudo fica guardado na memória enquanto o programa está rodando.

## 7. Testes com MinUnit

Para ter certeza de que as funções estavam funcionando do jeito certo, usamos o **MinUnit**. Adaptamos ele para mostrar no terminal quais testes passaram (`[SUCESSO]`), quais deram erro (`[FALHA]`) e o resumo final.

Os testes criados no arquivo `testes.c` são:

- **CT01:** Testa se a proprietária consegue cadastrar um produto corretamente.
- **CT02:** Testa se a venda calcula o valor total certo.
- **CT03:** Testa se o estoque diminui depois de uma venda.
- **CT04:** Testa se o alerta de estoque baixo funciona quando o produto está acabando.
- **CT05:** Testa se o sistema barra o login quando a senha está errada.
- **CT06:** Testa se o sistema impede um funcionário comum de cadastrar produtos.

## 8. Documentação com Doxygen

Todos os arquivos `.h` e `.c` foram comentados no padrão do Doxygen (`/** ... */`) explicando o que cada função e variável faz.

- Para ver a documentação pronta, basta abrir o arquivo `doxygen_docs/html/index.html` no navegador.
- Se quiser gerar de novo pelo terminal, entre na pasta `doxygen_docs` e rode:

```bash
doxygen Doxyfile
```

## 9. Como rodar o projeto

1. Baixe ou clone este repositório no computador.
2. Abra o **Dev-C++**.
3. Abra o arquivo de projeto (`.dev`) ou o arquivo `Bar-da-julia-projeto.c`.
4. Aperte **F11** (ou vá em *Executar > Compilar e Executar*).
5. O terminal vai abrir mostrando o resultado de todos os testes.

## 10. Limitações do projeto

Como é um projeto introdutório de 1º ano, mantivemos o funcionamento mais simples:

- Os dados somem quando o programa é fechado (não tem banco de dados).
- O sistema funciona apenas pela tela preta do terminal (modo texto).
- Os testes validam um produto por vez na memória.

## 11. Conclusão

Com esse trabalho, conseguimos entender na prática como dividir um programa em vários arquivos na linguagem C, como usar `struct` e ponteiros, como testar nosso próprio código sem precisar ficar digitando tudo toda hora e como organizar um projeto no GitHub.
