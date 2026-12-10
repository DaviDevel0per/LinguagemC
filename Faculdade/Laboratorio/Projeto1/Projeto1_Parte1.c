#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <conio.h>
#include <windows.h>

#include <math.h>

// CMP1046 - Laboratorio de Programacao
// Turma C02
//
// Participantes:
// Davi Bento Jube
// Matheus Ysak Andrade Nascimento
// Lucas de Sousa Moutinho
// Erika Cristina

// Reunir os valores fixos aqui deixa a logica mais clara e facil de ajustar:
#define PI 3.14159265f

#define RENDIMENTO_A 8.0f    // km por litro do veiculo A
#define RENDIMENTO_B 10.0f   // km por litro do veiculo B
#define RENDIMENTO_C 12.0f   // km por litro do veiculo C
#define FATOR_ETANOL 1.40f   // o etanol consome 40% mais litros
#define PRECO_GASOLINA 3.80f // R$ por litro de gasolina
#define PRECO_ETANOL 2.90f   // R$ por litro de etanol

#define PERC_MULTA 0.05f     // multa de 5% sobre a prestacao
#define JUROS_MES 0.09f      // juros de 9% ao mes
#define DIAS_MES 30.0f       // base de 30 dias para os juros proporcionais

// Prototipos
void gotoxy(int X, int Y);
void Janela(char Titulo[], char Opcoes[]);
void LinhaHorizontal(int Col, int Lin, int Colunas, char Char);
void LinhaVertical(int Col, int Lin, int Colunas, int Linhas, char Char);
void Mensagem(char Texto[]);
void BlocoCentralizado(int LinhaInicial, char Itens[][100], int N);
void TextoCentralizado(int Linha, char Texto[], int Largura);
int LerOpcao(int OpcaoMaxima);
void CaixaEntrada(int Linha);
void CampoEntrada(char Rotulo[], int Linha);
void CampoSaida(char Rotulo[], int Linha);
float EntradaFloatPositivo(int Linha);
int EntradaInteiro(int Linha);
float LerNumero(void);
int PerguntarRepetir(void);
void SaidaFloat(char Rotulo[], float Valor, int Linha);
void Pausar(void);

void TelaApresentacao(void);
void TelaEstruturaNaoIncluida(void);
void MenuPrincipal(void);
void MenuSequencial(void);
int MenuFiguras(void);

void CalcularHipotenusa(void);
void CalcularCirculo(void);
void CalcularQuadrado(void);
void CalcularLosango(void);
void CalcularConsumoVeiculo(void);
void LinhaConsumo(char Tipo, float Distancia, float Rendimento, int Linha);
void AtualizarPrestacao(void);

// Programa principal: configura o console, mostra a capa e abre o menu.
int main(void)
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "");
    system("color F0");
    system("MODE con cols=90 lines=25");

    TelaApresentacao();
    MenuPrincipal();

    system("cls");
    return 0;
}

// Mostra os dados de identificacao do projeto e os participantes.
void TelaApresentacao(void)
{
    char Itens[][100] = {
        "DISCIPLINA: CMP1046 - LABORATÓRIO DE PROGRAMAÇÃO",
        "TURMA: C02",
        "",
        "ALUNOS PARTICIPANTES:",
        "",
        "1. Davi Bento Jube",
        "2. Matheus Ysak Andrade Nascimento",
        "3. Lucas de Sousa Moutinho",
        "4. Erika Cristina"
    };

    Janela("PROJETO AVALIAÇÃO 2026/2", " ");
    BlocoCentralizado(8, Itens, 9);

    Pausar();
}

// Apresenta as secoes do projeto; somente a sequencial e desenvolvida nesta versao.
void MenuPrincipal(void)
{
    int Opcao;
    char Itens[][100] = {
        "1 - ESTRUTURA SEQUENCIAL",
        "2 - ESTRUTURA CONDICIONAL",
        "3 - ESTRUTURA DE REPETIÇÃO",
        "4 - VARIÁVEIS COMPOSTAS HOMOGÊNEAS",
        "5 - ENCERRAR"
    };

    do
    {
        Janela("MENU PRINCIPAL",
               " ");

        BlocoCentralizado(8, Itens, 5);

        Opcao = LerOpcao(5);

        if (Opcao == 1)
        {
            MenuSequencial();
        }
        else if (Opcao == 2 || Opcao == 3 || Opcao == 4)
        {
            TelaEstruturaNaoIncluida();
        }

    } while (Opcao != 5);
}

// Apresenta as tarefas sequenciais e permite retornar ao menu principal.
void MenuSequencial(void)
{
    int Opcao;
    int OpcaoFiguras;
    char Itens[][100] = {
        "1 - FIGURAS GEOMÉTRICAS",
        "2 - CONSUMO DE VEÍCULO",
        "3 - ATUALIZAR PRESTAÇÃO DE VEÍCULO",
        "4 - RETORNAR AO MENU PRINCIPAL"
    };

    do
    {
        Janela("ESTRUTURA SEQUENCIAL",
               " ");

        BlocoCentralizado(8, Itens, 4);

        Opcao = LerOpcao(4);

        if (Opcao == 1)
        {
            // O submenu devolve 6 quando o usuario pede para ir ao menu principal.
            OpcaoFiguras = MenuFiguras();
            if (OpcaoFiguras == 6)
            {
                return;
            }
        }
        else if (Opcao == 2)
        {
            CalcularConsumoVeiculo();
        }
        else if (Opcao == 3)
        {
            AtualizarPrestacao();
        }

    } while (Opcao != 4);
}

// Mostra os calculos geometricos e as opcoes de retorno.
int MenuFiguras(void)
{
    int Opcao;
    char Itens[][100] = {
        "1 - CALCULAR HIPOTENUSA",
        "2 - CALCULAR PERÍMETRO E ÁREA DE CÍRCULOS",
        "3 - CALCULAR PERÍMETRO, ÁREA E DIAGONAL DE QUADRADOS",
        "4 - CALCULAR PERÍMETRO E ÁREA DE LOSANGOS",
        "5 - RETORNAR AO MENU ANTERIOR",
        "6 - RETORNAR AO MENU PRINCIPAL"
    };

    Opcao = 0;

    while (Opcao != 5 && Opcao != 6)
    {
        Janela("FIGURAS GEOMÉTRICAS",
               "1-Hipotenusa 2-Círculo 3-Quadrado 4-Losango 5-Voltar 6-Principal");

        BlocoCentralizado(7, Itens, 6);

        Opcao = LerOpcao(6);

        if (Opcao == 1)
        {
            CalcularHipotenusa();
        }
        else if (Opcao == 2)
        {
            CalcularCirculo();
        }
        else if (Opcao == 3)
        {
            CalcularQuadrado();
        }
        else if (Opcao == 4)
        {
            CalcularLosango();
        }
    }

    return Opcao;
}

// Le os catetos, calcula a hipotenusa e exibe o resultado.
void CalcularHipotenusa(void)
{
    float CatetoA;
    float CatetoB;
    float Hipotenusa;
    int Repetir;

    do
    {
        Janela("CALCULAR HIPOTENUSA", " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Cateto A", 9);
        CampoEntrada("Cateto B", 10);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Hipotenusa", 14);
        CatetoA = EntradaFloatPositivo(9);
        CatetoB = EntradaFloatPositivo(10);

        // Aplica Pitagoras: raiz da soma dos quadrados dos catetos.
        Hipotenusa = sqrt(CatetoA * CatetoA + CatetoB * CatetoB);
        SaidaFloat("Hipotenusa", Hipotenusa, 14);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Le o raio e calcula o perimetro e a area do circulo.
void CalcularCirculo(void)
{
    float Raio;
    float Perimetro;
    float Area;
    int Repetir;

    do
    {
        Janela("PERÍMETRO E ÁREA DO CÍRCULO", " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Raio do círculo", 9);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Perímetro", 14);
        CampoSaida("Área", 15);
        Raio = EntradaFloatPositivo(9);

        // Perimetro do circulo = 2 x pi x raio.
        Perimetro = 2 * PI * Raio;
        // Area do circulo = pi x raio ao quadrado.
        Area = PI * Raio * Raio;

        SaidaFloat("Perímetro", Perimetro, 14);
        SaidaFloat("Área", Area, 15);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Le o lado e calcula perimetro, area e diagonal do quadrado.
void CalcularQuadrado(void)
{
    float Lado;
    float Perimetro;
    float Area;
    float Diagonal;
    int Repetir;

    do
    {
        Janela("QUADRADO", " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Lado do quadrado", 9);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Perímetro", 14);
        CampoSaida("Área", 15);
        CampoSaida("Diagonal", 16);
        Lado = EntradaFloatPositivo(9);

        // O quadrado tem quatro lados iguais.
        Perimetro = 4 * Lado;
        // Area do quadrado = lado ao quadrado.
        Area = Lado * Lado;
        // A diagonal e o lado multiplicado pela raiz quadrada de 2.
        Diagonal = Lado * sqrt(2.0);

        SaidaFloat("Perímetro", Perimetro, 14);
        SaidaFloat("Área", Area, 15);
        SaidaFloat("Diagonal", Diagonal, 16);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Le as diagonais e calcula a area do losango.
void CalcularLosango(void)
{
    float DiagonalMaior;
    float DiagonalMenor;
    float Area;
    int Repetir;

    do
    {
        Janela("ÁREA DO LOSANGO", " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Diagonal maior", 9);
        CampoEntrada("Diagonal menor", 10);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Área do losango", 14);
        DiagonalMaior = EntradaFloatPositivo(9);
        DiagonalMenor = EntradaFloatPositivo(10);

        // Formula do enunciado: produto das diagonais dividido por 2.
        Area = (DiagonalMaior * DiagonalMenor) / 2;
        SaidaFloat("Área do losango", Area, 14);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Calcula uma linha da tabela de consumo para um rendimento (km/L) informado.
void LinhaConsumo(char Tipo, float Distancia, float Rendimento, int Linha)
{
    float Gasolina;
    float Etanol;
    float CustoGasolina;
    float CustoEtanol;

    // Litros de gasolina = distancia dividida pelo rendimento km/L.
    Gasolina = Distancia / Rendimento;
    // O etanol exige 40% mais litros para a mesma distancia.
    Etanol = Gasolina * FATOR_ETANOL;
    // Custo de cada combustivel = litros x preco do litro.
    CustoGasolina = Gasolina * PRECO_GASOLINA;
    CustoEtanol = Etanol * PRECO_ETANOL;

    gotoxy(5, Linha);
    printf("%-8c %12.2f %14.2f %17.2f %16.2f",
           Tipo, Gasolina, CustoGasolina, Etanol, CustoEtanol);
}

// Calcula a distancia, os litros e os custos para os veiculos A, B e C.
void CalcularConsumoVeiculo(void)
{
    float Horas;
    float VelocidadeMedia;
    float Distancia;
    int Repetir;

    do
    {
        Janela("CONSUMO DE VEÍCULO", " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Duração da viagem (h)", 9);
        CampoEntrada("Velocidade média (km/h)", 10);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Distância da viagem (km)", 14);
        gotoxy(5, 16);
        printf("%-8s %12s %14s %12s %16s",
               "TIPO", "GASOLINA (L)", "CUSTO DA GASOLINA (R$)",
               "ETANOL (L)", "  CUSTO DO ETANOL (R$)");
        gotoxy(5, 17);
        printf("%-8c %12s %14s %17s %16s", 'A', "", "", "", "");
        gotoxy(5, 18);
        printf("%-8c %12s %14s %17s %16s", 'B', "", "", "", "");
        gotoxy(5, 19);
        printf("%-8c %12s %14s %17s %16s", 'C', "", "", "", "");
        Horas = EntradaFloatPositivo(9);
        VelocidadeMedia = EntradaFloatPositivo(10);

        // Distancia = horas de viagem multiplicadas pela velocidade media.
        Distancia = Horas * VelocidadeMedia;

        SaidaFloat("Distância da viagem (km)", Distancia, 14);

        // Uma unica funcao cuida dos tres veiculos, sem repetir o calculo
        LinhaConsumo('A', Distancia, RENDIMENTO_A, 17);
        LinhaConsumo('B', Distancia, RENDIMENTO_B, 18);
        LinhaConsumo('C', Distancia, RENDIMENTO_C, 19);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Calcula a multa, os juros proporcionais e a prestacao atualizada.
void AtualizarPrestacao(void)
{
    float Prestacao;
    float Multa;
    float Juros;
    float ValorAtualizado;
    int DiasAtraso;
    int Repetir;

    do
    {
        Janela("ATUALIZAR PRESTAÇÃO DE VEÍCULO",
           " ");
        TextoCentralizado(7, "ENTRADA", 7);
        CampoEntrada("Valor da prestação (R$)", 9);
        CampoEntrada("Dias de atraso", 10);
        LinhaHorizontal(2, 11, 87, '=');
        TextoCentralizado(12, "SAÍDA", 5);
        CampoSaida("Multa de 5% (R$)", 14);
        CampoSaida("Juros proporcionais (R$)", 15);
        CampoSaida("Prestação atualizada (R$)", 16);
        Prestacao = EntradaFloatPositivo(9);
        DiasAtraso = EntradaInteiro(10);

        // A multa corresponde a 5% do valor original.
        Multa = Prestacao * PERC_MULTA;
        // Juros de 9% ao mes, proporcionais aos dias de atraso (mes de 30 dias).
        Juros = Prestacao * JUROS_MES * DiasAtraso / DIAS_MES;
        // Soma o valor original, a multa e os juros.
        ValorAtualizado = Prestacao + Multa + Juros;

        SaidaFloat("Multa de 5% (R$)", Multa, 14);
        SaidaFloat("Juros proporcionais (R$)", Juros, 15);
        SaidaFloat("Prestação atualizada (R$)", ValorAtualizado, 16);

        Repetir = PerguntarRepetir();
    } while (Repetir == 1);
}

// Informa que as outras estruturas nao foram desenvolvidas nesta versao.
void TelaEstruturaNaoIncluida(void)
{
    char Itens[][100] = {
        "Esta estrutura não foi incluída nesta versão do projeto.",
        "",
        "Pressione Enter para retornar ao menu principal."
    };

    Janela("ESTRUTURA NÃO INCLUÍDA", "Pressione Enter para voltar");
    BlocoCentralizado(10, Itens, 3);

    Pausar();
}

// Desenha a caixa de entrada [                    ] alinhada em uma linha.
void CaixaEntrada(int Linha)
{
    gotoxy(39, Linha);
    printf("[ %20s ]", "");
}

// Le um numero digitado
float LerNumero(void)
{
    char Entrada[32];
    int Quantidade;
    int Tecla;
    int I;
    int Negativo;
    int ParteDecimal;
    int TemSeparador;
    float Valor;
    float FatorDecimal;

    Quantidade = 0;
    TemSeparador = 0;
    Entrada[0] = '\0';
    fflush(stdout);

    do
    {
        Tecla = getch();

        if ((Tecla >= '0' && Tecla <= '9') ||
            (Tecla == '-' && Quantidade == 0) ||
            ((Tecla == '.' || Tecla == ',') && Quantidade > 0 && TemSeparador == 0))
        {
            if (Quantidade < 31)
            {
                Entrada[Quantidade] = (char)Tecla;
                Quantidade++;
                Entrada[Quantidade] = '\0';
                if (Tecla == '.' || Tecla == ',')
                {
                    TemSeparador = 1;
                }
                printf("%c", Tecla);
                fflush(stdout);
            }
        }
        else if (Tecla == 8 && Quantidade > 0)
        {
            Quantidade--;
            Entrada[Quantidade] = '\0';
            TemSeparador = 0;
            for (I = 0; I < Quantidade; I++)
            {
                if (Entrada[I] == '.' || Entrada[I] == ',')
                {
                    TemSeparador = 1;
                }
            }
            printf("\b \b");
            fflush(stdout);
        }
    } while (Tecla != 13);

    Valor = 0.0f;
    FatorDecimal = 0.1f;
    Negativo = 0;
    ParteDecimal = 0;

    for (I = 0; I < Quantidade; I++)
    {
        if (Entrada[I] == '-' && I == 0)
        {
            Negativo = 1;
        }
        else if (Entrada[I] == '.' || Entrada[I] == ',')
        {
            ParteDecimal = 1;
        }
        else if (Entrada[I] >= '0' && Entrada[I] <= '9')
        {
            if (ParteDecimal == 0)
            {
                Valor = Valor * 10.0f + (Entrada[I] - '0');
            }
            else
            {
                Valor = Valor + (Entrada[I] - '0') * FatorDecimal;
                FatorDecimal = FatorDecimal * 0.1f;
            }
        }
    }

    if (Negativo == 1)
    {
        Valor = -Valor;
    }

    return Valor;
}

// Desenha o rotulo e a caixa de um campo antes da leitura dos valores.
void CampoEntrada(char Rotulo[], int Linha)
{
    gotoxy(8, Linha);
    printf("%-30s", Rotulo);
    CaixaEntrada(Linha);
}

// Desenha um resultado vazio para que a secao de saida ja apareca na tela.
void CampoSaida(char Rotulo[], int Linha)
{
    gotoxy(8, Linha);
    printf("%-30s [ %20s ]", Rotulo, "");
}

// Le um numero decimal positivo no campo que ja foi desenhado.
float EntradaFloatPositivo(int Linha)
{
    float Valor;

    gotoxy(41, Linha);
    Valor = LerNumero();

    while (Valor <= 0)
    {
        Mensagem("O valor deve ser maior que zero. Digite novamente.");
        CaixaEntrada(Linha);
        gotoxy(41, Linha);
        Valor = LerNumero();
    }

    Mensagem("");
    return Valor;
}

// Le um numero inteiro no campo que ja foi desenhado.
int EntradaInteiro(int Linha)
{
    gotoxy(41, Linha);
    return (int)LerNumero();
}

// Exibe um resultado com duas casas decimais em um campo alinhado.
void SaidaFloat(char Rotulo[], float Valor, int Linha)
{
    gotoxy(8, Linha);
    // %-30s alinha rotulos, %20.2f alinha os valores com duas casas decimais
    printf("%-30s [ %20.2f ]", Rotulo, Valor);
}

// Escreve (ou liompa) um texto na barra de mensagens MENS da tela.
void Mensagem(char Texto[])
{
    int I;

    gotoxy(16, 21);
    for (I = 0; I < 72; I++)
    {
        printf(" ");
    }

    gotoxy(16, 21);
    printf("%s", Texto);
    fflush(stdout);
}

// Imprime um bloco de linhas centralizado na horizontal
// Todas as linhas comecam na mesma coluna (calculada a partir da maior delas)
// de modo que o conjunto fique centrado sem perder o alinhamento a esquerda
void BlocoCentralizado(int LinhaInicial, char Itens[][100], int N)
{
    int I;
    int Tamanho;
    int Maior;
    int Col;

    Maior = 0;
    for (I = 0; I < N; I++)
    {
        Tamanho = (int)strlen(Itens[I]);
        if (Tamanho > Maior)
        {
            Maior = Tamanho;
        }
    }

    Col = (90 - Maior) / 2 + 1;

    for (I = 0; I < N; I++)
    {
        gotoxy(Col, LinhaInicial + I);
        printf("%s", Itens[I]);
    }
}

// Exibe um titulo centralizado usando a largura visual informada.
void TextoCentralizado(int Linha, char Texto[], int Largura)
{
    int Coluna;

    Coluna = (90 - Largura) / 2 + 1;
    gotoxy(Coluna, Linha);
    printf("%s", Texto);
}

// Aguarda uma tecla para que o usuario consiga ler a tela.
void Pausar(void)
{
    Mensagem("Pressione Enter para continuar/retornar.");
    fflush(stdout);
    getch();
}

// Le uma opcao e solicita outra quando ela nao existe no menu.
int LerOpcao(int OpcaoMaxima)
{
    int Opcao;

    gotoxy(10, 23);
    Opcao = (int)LerNumero();

    while (Opcao < 1 || Opcao > OpcaoMaxima)
    {
        Mensagem("Opção inválida. Digite uma opção da lista.");
        system("pause>null");
        Mensagem("");

        gotoxy(10, 23);
        printf("    ");
        gotoxy(10, 23);
        Opcao = (int)LerNumero();
    }

    return Opcao;
}

// Pergunta se o usuario quer repetir a acao que acabou de executar.
int PerguntarRepetir(void)
{
    float Escolha;

    Mensagem("Deseja repetir?");

    do
    {
        gotoxy(3, 23);
        printf("%-86s", "OPÇÃO [ ] 0-Não 1-Sim");
        gotoxy(10, 23);
        Escolha = LerNumero();

        if (Escolha != 0.0f && Escolha != 1.0f)
        {
            Mensagem("Opção inválida.");
        }
    } while (Escolha != 0.0f && Escolha != 1.0f);

    Mensagem("");
    return (int)Escolha;
}

// Limpa e desenha a moldura, o cabecalho e o rodape da tela.
void Janela(char Titulo[], char Opcoes[])
{
    int X;

    system("cls");

    // As linhas horizontais separam o cabecalho, o conteudo e o rodape.
    LinhaHorizontal(1, 1, 90, '=');
    LinhaHorizontal(1, 4, 90, '=');
    LinhaHorizontal(1, 6, 90, '=');
    LinhaHorizontal(1, 20, 90, '=');
    LinhaHorizontal(1, 22, 90, '=');
    LinhaHorizontal(1, 24, 90, '=');
    LinhaVertical(1, 1, 90, 24, '*');

    gotoxy(34, 2);
    printf("PROJETO CMP1046");
    gotoxy(73, 2);
    printf("TURMA C02");

    // Centraliza o titulo da tela de acordo com o seu tamanho.
    X = (90 - (int)strlen(Titulo)) / 2 + 1;
    gotoxy(X, 5);
    printf("%s", Titulo);

    gotoxy(4, 21);
    printf("MENSAGEM: [");
    gotoxy(88, 21);
    printf("]");

    gotoxy(3, 23);
    printf("OPÇÃO [ ] %s", Opcoes);
}

// Posiciona o cursor em uma coluna e linha do console.
void gotoxy(int X, int Y)
{
    COORD Posicao;

    fflush(stdout);
    Posicao.X = (SHORT)(X - 1);
    Posicao.Y = (SHORT)(Y - 1);

    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE),
        Posicao
    );
}

// Desenha uma linha horizontal repetindo um caractere.
void LinhaHorizontal(int Col, int Lin, int Colunas, char Char)
{
    int I;

    gotoxy(Col, Lin);
    for (I = 0; I < Colunas; I++)
    {
        printf("%c", Char);
    }
}

// Desenha as laterais da janela, uma posicao em cada linha.
void LinhaVertical(int Col, int Lin, int Colunas, int Linhas, char Char)
{
    int I;

    for (I = 1; I < Linhas; I++)
    {
        gotoxy(Col, Lin + I);
        printf("%c", Char);

        gotoxy(Colunas, Lin + I);
        printf("%c", Char);
    }
}