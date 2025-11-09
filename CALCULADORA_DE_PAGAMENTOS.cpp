#include <iostream>
using namespace std;

int main() {
    double preco, valorFinal;
    int condicao;

    // Entrada do preço dos produtos
    cout << "=== Calculadora de Pagamento ===" << endl;
    cout << "Digite o preco normal do produto: R$ ";
    cin >> preco;

    // mostra o menu de condiçoes ao usuario 
    cout << "\nEscolha a condicao de pagamento:" << endl;
    cout << "1 - A vista em dinheiro ou cheque (10% de desconto)" << endl;
    cout << "2 - A vista no cartao de credito (5% de desconto)" << endl;
    cout << "3 - Em duas vezes (preco normal sem juros)" << endl;
    cout << "4 - Em tres vezes (preco normal + 10% de juros)" << endl;
    cout << "Opcao: ";
    cin >> condicao;

    // Calcula o valor final com base na condição escolhida pel o  usuario
    switch (condicao) {
        case 1:
            valorFinal = preco - (preco * 0.10);
            cout << "\nPagamento a vista em dinheiro/cheque." << endl;
            cout << "Desconto de 10% aplicado." << endl;
            break;

        case 2:
            valorFinal = preco - (preco * 0.05);
            cout << "\nPagamento a vista no cartao de credito." << endl;
            cout << "Desconto de 5% aplicado." << endl;
            break;

        case 3:
            valorFinal = preco;
            cout << "\nPagamento em duas vezes sem juros." << endl;
            break;

        case 4:
            valorFinal = preco + (preco * 0.10);
            cout << "\nPagamento em tres vezes com juros de 10%." << endl;
            break;

        default:
            cout << "\nOpcao invalida!" << endl;
            return 0; // encerra o programa se o usuário digitar errado
    }

    // Exibe o valor final formatado
    cout << "Valor final a ser pago: R$ " << valorFinal << endl;

    return 0;
}