#include <bits/stdc++.h>
using namespace std;

long long decodificar(long long base, long long exp, long long m);

int main(void) {
  // Define como constante as chaves, a mensagem e a tabela de conversão estabelecidas
  const long long d = 719;
  const long long n = 3233;
  const long long mensagem[] = {1875, 2726, 2373, 909, 1096, 3191, 1608, 3227, 511, 902, 759, 2726, 1096, 1459, 1096, 3037, 1875, 1};
  const unordered_map<int, char> tabela_conversao = {
    {11, 'A'}, {12, 'B'}, {13, 'C'}, {14, 'D'}, {15, 'E'}, {16, 'F'}, {17, 'G'}, {18, 'H'}, {19, 'I'}, {21, 'J'}, {22, 'K'},
    {23, 'L'}, {24, 'M'}, {25, 'N'}, {26, 'O'}, {27, 'P'}, {28, 'Q'}, {29, 'R'}, {31, 'S'}, {32, 'T'}, {33, 'U'}, {34, 'V'}, 
    {35, 'W'}, {36, 'X'}, {37, 'Y'}, {38, 'Z'}, {39, ' '}, {41, '.'}, {42, ','}, {43, '!'}, {44, '?'}
  };
  vector<long long> blocos_decodificados;

  // Decodificando bloco por bloco
  for (int i = 0; i < size(mensagem); i++) {
    long long bloco_decodificado = decodificar(mensagem[i], d, n);

    blocos_decodificados.push_back(bloco_decodificado);
  }

  // Concatenando todos os blocos decodificados
  string tudo = "";
  for (long long x : blocos_decodificados) {
    tudo += to_string(x);
  }
  
  // Separando 2 a 2
  vector<int> pares;
  for (int i = 0; i < tudo.size(); i += 2) {
    string par = tudo.substr(i, 2);
    pares.push_back(stoi(par));
  }

  // Traduzindo cada par e imprimindo
  vector<char> resultado;
  for (int x : pares) {
    if (tabela_conversao.find(x) != tabela_conversao.end()) {
      cout << tabela_conversao.at(x);
    } else {
      cout << "Ocorreu algum erro na conversão" << "\n";
    }
  }
  cout << "\n";

  return 0;
}

// Função que calcula o a classe de equivalência de um número no mod m
long long mod(long long num, long long m) {
  if (m <= 0) {
    throw invalid_argument("O valor do mod precisa ser positivo");
  }

  long long r = num % m;
  if (r < 0) r += m;

  return r;
}

// Função que verifica a paridade
bool eh_par(long long x) {
  if (x % 2 == 0) return true;
  return false;
}

// Função para decodificar o cada bloco
long long decodificar(long long base, long long exp, long long m) {
  long long resultado = 1;

  while (exp > 1) {
    if (!eh_par(exp)) {
      exp--;
      exp /= 2;
      resultado *= base;
      resultado = mod(resultado, m);
      base = base * base;
      if (base >= m) base = mod(base, m);
    } else {
      exp /= 2;
      base = base * base;
      if (base >= m) base = mod(base, m);
    }
  }

  resultado *= base;
  resultado = mod(resultado, m);
  return resultado;
}
