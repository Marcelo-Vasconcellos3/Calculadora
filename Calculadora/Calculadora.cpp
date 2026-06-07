#include <iostream>

//Dev. Marcelo.

using namespace std; // para recomer o std::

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
    // o "&" ´significa que ele vai puxar a referencia das variaveis dentro da main.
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
        cout << "5. Sair" << endl << endl;
        
        cin >> escolha;

        if (cin.fail()) {

            limpartela();

            cout << "digite apenas as opcoes validas" << endl;

            cin.clear(); // limpa o cin

            cin.ignore(1000, '\n'); // descar o que foi escrito

            continue;

        }

        if (escolha <= 0 || escolha >= 6) {


            cout << "escolha invalida" << endl;

            cout << "preciose enter para voltar" << endl;

            cin.ignore();
            cin.get();

            limpartela();

                continue;

        }

        limpartela();

        if (escolha == 1) {

            digite(numero, numero1);

            resultado = numero + numero1;

            limpartela();

            cout << "resultado: " << resultado << endl;

        }

        else if (escolha == 2) {

            digite(numero, numero1);

            limpartela();

            resultado = numero - numero1;

            cout << "resultado: " << resultado << endl;

        }

        else if (escolha == 3) {

            digite(numero, numero1);

            if (numero1 == 0) {

                cout << "impossivel dividir por 0" << endl;

            }

            else {

                resultado = numero / numero1;

                limpartela();

                cout << "resultado: " << resultado << endl;

            }
        }

        else if (escolha == 4) {

            digite(numero, numero1);

            limpartela();

            resultado = numero * numero1;
            
            cout << "resultado: " << resultado << endl;

           }

        else if (escolha == 5) {

            break;

        }

      }      
    return 0;
}