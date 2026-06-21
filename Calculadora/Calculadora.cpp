#include <iostream>
#include <cmath>
#include <vector>
#include <string>

//Dev. Marcelo.

void limpartela() // executa o comando  que ta dentro, para limpar as escritas da tela.
{
    system("cls"); 
}


void digite(double &numero, double &numero1) {

    std::cout << "Digite o numero: ";
    std::cin >> numero;

    std::cout << "Digite outro numero: ";
    std::cin >> numero1;

    // esse void serve para diminior o código, sendo assim, não vou precisar ficar escrevendo o código inteiro que está dentro dele.
    // o "&" faz a função trabalhar diretamente com as variáveis.
}

void imprimirresultado(double resultado) {
        
    std::cout << "Resultado: " << resultado << std::endl;
    // imprime o resultado, eliminado assim repetição de codigo cout << "resultado" << resultado << endl;.

}

void calcularhipotenusa(double& numero, double& numero1, double& resultado) {

    std::cout << "Digite o Cateto A: ";
    std::cin >> numero;

    std::cout << "Digite a hipote B: ";
    std::cin >> numero1;

    double i = pow(numero, 2) + pow(numero1, 2);
    resultado = sqrt(i);
    
}

void menu() {

    std::cout << "1. Soma" << std::endl;
    std::cout << "2. Subtracao" << std::endl;
    std::cout << "3. Divisao" << std::endl;
    std::cout << "4. Multiplicao" << std::endl;
    std::cout << "5. Potencia" << std::endl;
    std::cout << "6. Teorema de pitagoras" << std::endl;
    std::cout << "7. Historico" << std::endl << std::endl;
    std::cout << "8. Sair" << std::endl << std::endl;

}

void salvarhistorico( double numero, double numero1, double resultado, char operador, std::vector<std::string>&historico) {

    std::string registro =
        std::to_string(numero) + " " +
        operador + " " +
        std::to_string(numero1) + " = " +
        std::to_string(resultado);

    historico.push_back(registro);

}
void salvarhipotenusa(double catetoA, double catetoB, double resultado, std::vector<std::string>& historico) {

    std::string registro = "Hipotenusa(" +
        std::to_string(catetoA) + ", " +
        std::to_string(catetoB) + ") = " +
        std::to_string(resultado);
    imprimirresultado(resultado);
    historico.push_back(registro);

}


// inicio do codigo

int main()

{
    // variaveis:

    double numero = 0;
    double numero1 = 0;
    double resultado = 0;
    int escolha = 0;

    std::vector<std::string> historico;    
   
    while (true)

    {
        
        menu();
          
        std::cin >> escolha;

        if (std::cin.fail()) {

            limpartela();

            std::cout << "digite apenas as opcoes validas\n\n";

            std::cin.clear(); // limpa o cin

            std::cin.ignore(1000, '\n'); // descar o que foi escrito

            continue;

        }

            
        switch (escolha) {

        case 1: 

            limpartela();
            digite(numero, numero1);
            resultado = numero + numero1;
            salvarhistorico(numero, numero1, resultado, '+', historico);            
            imprimirresultado(resultado);     
            break;

        case 2:

            limpartela();
            digite(numero, numero1);
            resultado = numero - numero1;    
            salvarhistorico(numero, numero1, resultado, '-', historico);
            imprimirresultado(resultado);
            break;

        case 3:

            limpartela();
            digite(numero, numero1);

            if (numero1 == 0) {

                std::cout << "impossivel dividir por 0!" << std::endl;

            }

            else {

                resultado = numero / numero1; 
                salvarhistorico(numero, numero1, resultado, '/', historico);
                imprimirresultado(resultado);
               
            }
            break;

         case 4:
             limpartela();
            digite(numero, numero1);
            resultado = numero * numero1;    
            salvarhistorico(numero, numero1, resultado, '*', historico);
            imprimirresultado(resultado);
            break;

         case 5:
             limpartela();
             digite(numero, numero1);
             resultado = pow(numero, numero1);
             salvarhistorico(numero, numero1, resultado, '^', historico);
             imprimirresultado(resultado);             
             break;

         case 6: 

             limpartela();             
             calcularhipotenusa(numero, numero1, resultado);
             salvarhipotenusa(numero, numero1, resultado, historico);
             break;
                                  
         case 7:

             limpartela();
             std::cout << "Historico \n\n";

             for (const std::string& item : historico) {

             std::cout << item << std::endl;

             }
;
             break;

         case 8:

             return 0;
             default:
             std::cout << "opcao invalida!" << std::endl;
             break;
                                      
        }
          
       
        std::cout << "\nPressione ENTER para continuar...";
        std::cin.ignore(1000, '\n');
        std::cin.get();
        limpartela();
            
        }
        
    return 0;
}

