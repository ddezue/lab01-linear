/*************************
 * Автор: Бакланова Ляна *
 * Вариант: 1            *
 *************************/

#include <iostream>
#include <cmath>

using namespace std;

int main() {

  double l = 0.994;
  double a = 0.872;
  double g = 9.8;
  double t1;
  double t2;
  double t3;

  t1 = 2.0 * 3.14 * sqrt(l / g);
  cout << "t1 = " << t1 << endl;

  t2 = 2.0 * 3.14 * sqrt((l / g) * (1.0 + (1.0 / 16.0 * pow(a, 2.0))));
  cout << "t2 = " << t2 << endl;

  t3 = 2.0 * 3.14 * sqrt((l / g) * (1.0 + 1.0 / 4.0 * pow( sin(a / 2.0), 2.0 ) + 9.0 / 64.0 * pow( sin(a / 2.0), 4.0 )));
  cout << "t3 = " << t3 << endl;

  return 0;
}
