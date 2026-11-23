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