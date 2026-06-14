#include <iostream>
#include <cmath>
#include <vector>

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

void imprimirresultado(double resultado,std::vector<double> &historico) {

    historico.push_back(resultado);
    std::cout << "Resultado: " << resultado << std::endl;
    // imprime o resultado, eliminado assim repetição de codigo cout << "resultado" << resultado << endl;.

}

void calcularhipotenusa(double numero, double numero1, double& resultado) {

    double i = pow(numero, 2) + pow(numero1, 2);
    resultado = sqrt(i);
    
}

// inicio do codigo

int main()

{
    // variaveis:

    double numero;
    double numero1;
    double resultado;
    int escolha;

    std::vector<double> historico;    
   
    while (true)

    {
        
        std::cout << "1. Soma" << std::endl;
        std::cout << "2. Subtracao" << std::endl;
        std::cout << "3. Divisao" << std::endl;
        std::cout << "4. Multiplicao" << std::endl;
        std::cout << "5. Potencia" << std::endl;
        std::cout << "6. Teorema de pitagoras" << std::endl;
        std::cout << "7. Historico" << std::endl << std::endl;
        std::cout << "8. Sair" << std::endl << std::endl;

          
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

            digite(numero, numero1);
            resultado = numero + numero1;            
            imprimirresultado(resultado, historico);     
            break;

        case 2:

            digite(numero, numero1);
            resultado = numero - numero1;            
            imprimirresultado(resultado, historico);
            break;

        case 3:

            digite(numero, numero1);

            if (numero1 == 0) {

                std::cout << "impossivel dividir por 0!" << std::endl;

            }

            else {

                resultado = numero / numero1;                
                imprimirresultado(resultado, historico);
               
            }
            break;

         case 4:

            digite(numero, numero1);
            resultado = numero * numero1;            
            imprimirresultado(resultado, historico);
            break;

         case 5:
             
             digite(numero, numero1);
             resultado = pow(numero, numero1);             
             imprimirresultado(resultado, historico);
             break;

         case 6: 
             
             digite(numero, numero1);
             calcularhipotenusa(numero, numero1, resultado);             
             imprimirresultado(resultado, historico);
             break;
                                  
         case 7:

             limpartela();
             std::cout << "Historico \n\n";

             for (int i = 0; i < historico.size(); i++) {

             std::cout << historico[i] << std::endl;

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

