#include <iostream>
#include <locale>

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    std::cout << "Введите количество: " << std::endl;
    std::cin >> n;

    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;

    for (int i = 1; i <= n; ++i) {
        int s, p;
        std::cout << "Введите скорость: " << std::endl;
        std::cin >> s;
        std::cout << "Нарушение 1 или 0: " << std::endl;
        std::cin >> p;

        int e = (s > 60) ? (s - 60) : 0;
        int f = 0;
        std::string r;

        if (e == 0) {
            r = "Без нарушения";
            a++;
        }
        else if (e <= 10) {
            r = "Предупреждение";
            b++;
        }
        else {
            r = "Штраф";
            c++;
            if (e <= 30) {
                f = 500;
            }
            else if (e <= 50) {
                f = 1500;
            }
            else {
                f = 3000;
            }
        }

        int g = (p == 1 && f > 0) ? (f * 2) : f;
        d += g;

        std::cout << "Скорость" << s << std::endl;
        std::cout << "Предыдущее нарушение" << p << std::endl;
        std::cout << "Превышение" << e << std::endl;
        std::cout << "Результат" << r << std::endl;
        std::cout << "Первоначальный штра" << f << std::endl;
        std::cout << "Окончательный штраф" << g << std::endl;
    }

    std::cout << "Общая сумма: " << d << std::endl;

    return 0;
}
