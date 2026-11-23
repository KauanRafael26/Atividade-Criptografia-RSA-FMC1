#include <bits/stdc++.h>
using namespace std;

long long mod(long long num, long long m) {
  if (m <= 0) {
    throw invalid_argument("O valor do mod precisa ser positivo");
  }

  long long r = num % m;
  if (r < 0) r += m;

  return r;
}

bool eh_par(int x) {
  if (x % 2 == 0) return true;
  return false;
}

void decodificar(int base, int exp, int m) {
  int resultado = 1;

  while (exp > 1) {
    if (!eh_par(exp)) {
      exp--;
      exp /= 2;
      resultado *= base;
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

  cout << resultado << endl << base << endl << exp << endl << m << endl;
}

int main(void) {
  int base = 3;
  int exp = 13;
  int m = 7;

  decodificar(3, 13, 7);
  
  return 0;
}