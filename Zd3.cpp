#include <iostream>
#include <locale>

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    int q = 0;
    int w = 0;
    int e = 0;
    int r = 0;
    int y = 0;
    int u = 0;
    int p = 0;

    while (true) {
        std::cout << "Введите оценку: " << std::endl;
        std::cin >> n;

        if (n == 0) {
            break;
        }

        std::cout << "Оценка: " << n << std::endl;
        q++;
        r += n;

        if (n == 1 || n == 2) {
            w++;
            y++;
            if (y > u) {
                u = y;
            }
        }
        else if (n == 3) {
            e++;
            y = 0;
        }
        else {
            p++;
            y = 0;
        }
    }

    double z = 0;
    if (q > 0) {
        z = (double)r / q;
    }

    std::cout << "Всего оценок" << q << std::endl;
    std::cout << "Отрицательных" << w << std::endl;
    std::cout << "Нейтральных" << e << std::endl;
    std::cout << "Положительных" << p << std::endl;
    std::cout << "Среднее значение" << z << std::endl;
    std::cout << "Максимум отрицательных подряд" << u << std::endl;

    return 0;
}
