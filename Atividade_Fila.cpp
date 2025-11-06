#include <iostream>
#include <string>
#include <queue>

using namespace std;

int main(){
    queue<string> fila_sorteio;
    string vazio;
    cout << "======Times======\n";
    if (fila_sorteio.empty()){
        vazio = "True";
    } else {
        vazio = "False";
    }
    cout << "Empty? " << vazio;

    cout << "\n\n======Times se Increvendo======\n";
    fila_sorteio.push("Palmeiras");
    cout << "[PUSH 1] Palmeiras entrou na partida\n";
    fila_sorteio.push("Flamengo");
    cout << "[PUSH 2] Flamengo entrou na partida\n";
    fila_sorteio.push("Cruzeiro");
    cout << "[PUSH 3] Cruzeiro entrou na partida\n";
    fila_sorteio.push("Mirassol");
    cout << "[PUSH 4] Mirassol entrou na partida\n";
    fila_sorteio.push("Bahia");
    cout << "[PUSH 5] Bahia entrou na partida\n";
    fila_sorteio.push("Botafogo");
    cout << "[PUSH 6] Botafogo entrou na partida\n";
    fila_sorteio.push("Fluminense");
    cout << "[PUSH 7] Fluminense entrou na partida\n";
    fila_sorteio.push("Sao Paulo");
    cout << "[PUSH 8] Sao Paulo entrou na partida\n";
    fila_sorteio.push("Vasco");
    cout << "[PUSH 9] Vasco entrou na partida\n";
    fila_sorteio.push("Corinthians");
    cout << "[PUSH 10] Corinthians entrou na partida\n";
    cout <<"-----------------------------" << endl;
    cout <<"Primeiro: " << fila_sorteio.front() << endl;
    cout << "Ultimo: " << fila_sorteio.back() << endl;
    cout << "Total de times: "<< fila_sorteio.size() << endl;
    cout <<"-----------------------------" << endl;
    string primeiro = fila_sorteio.front();
    fila_sorteio.pop();
    cout << "[POP] " << primeiro << " saiu da partida" << endl;
    primeiro = fila_sorteio.front();
    fila_sorteio.pop();
    cout << "[POP] " << primeiro << " saiu da partida" << endl;
    cout <<"-----------------------------" << endl;
    cout <<"Primeiro: " << fila_sorteio.front() << endl;
    cout << "Ultimo: " << fila_sorteio.back() << endl;
    cout << "Total de times: "<< fila_sorteio.size() << endl;
    cout <<"-----------------------------" << endl;
    

    return 0;
}
