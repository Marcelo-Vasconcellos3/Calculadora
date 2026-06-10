#include <iostream>
#include <cmath>

//Dev. Marcelo.

using namespace std; // permite usar o cout, cin e endl sem escrever std::

void limpartela() // executa o comando  que ta dentro, para limpar as escritas da tela.
{
    system("cls"); 
}


void digite(double &numero, double &numero1) {

    cout << "Digite o numero: ";
    cin >> numero;

    cout << "Digite outro numero: ";
    cin >> numero1;

    // esse void serve para diminior o código, sendo assim, não vou precisar ficar escrevendo o código inteiro que está dentro dele.
    // o "&" faz a função trabalhar diretamente com as variáveis.
}

void imprimirresultado(double resultado) {

    cout << "Resultado: " << resultado << endl;
    // imprime o resultado, eliminado assim repetição de codigo cout << "resultado" << resultado << endl;.

}

// inicio do codigo

int main()

{
    // variaveis:

    double numero;
    double numero1;
    double resultado;
    int escolha;
         
    

    while (true)

    {

        cout << "1. Soma" << endl;
        cout << "2. Subtracao" << endl;
        cout << "3. Divisao" << endl;
        cout << "4. Multiplicao" << endl;
        cout << "5. Potencia" << endl << endl;
        cout << "6. Sair" << endl << endl;
        
        cin >> escolha;

        if (cin.fail()) {

            limpartela();

            cout << "digite apenas as opcoes validas\n\n";

            cin.clear(); // limpa o cin

            cin.ignore(1000, '\n'); // descar o que foi escrito

            continue;

        }

        switch (escolha) {

        case 1: 

            digite(numero, numero1);
            resultado = numero + numero1;
            imprimirresultado(resultado);
            break;

        case 2:

            digite(numero, numero1);
            resultado = numero - numero1;
            imprimirresultado(resultado);;
            break;

        case 3:

            digite(numero, numero1);

            if (numero1 == 0) {

                cout << "impossivel dividir por 0!" << endl;

            }

            else {

                resultado = numero / numero1;
                imprimirresultado(resultado);
               
            }
            break;

         case 4:

            digite(numero, numero1);
            resultado = numero * numero1;
            imprimirresultado(resultado);
            break;

         case 5:
             
             digite(numero, numero1);
             resultado = pow(numero, numero1);
             imprimirresultado(resultado);
             break;

         case 6: 
             return 0;

         default:
             cout << "opcao invalida!" << endl;
             break;

        }
          
       
        cout << "\nPressione ENTER para continuar...";
        cin.ignore(1000, '\n');
        cin.get();
        limpartela();
   
        }
        
         
    return 0;
}