#include <iostream>
#include <locale>

int main() {
    setlocale(LC_ALL, "Russian");
    
    int b, n;
    std::cout << "Введите бюджет" << std::endl;
    std::cin >> b;
    std::cout << "Введите количество покупок" << std::endl;
    std::cin >> n;

    int r = b;
    int u = 0;
    int d = 0;
    int s = 0;

    std::cout << "Начальный бюджет" << b << std::endl;
    std::cout << "Запланировано покупок" << n << std::endl;

    for (int i = 1; i <= n; ++i) {
        int p;
        std::cout << "Введите стоимость покупки" << std::endl;
        std::cin >> p;

        if (p <= r) {
            r -= p;
            u++;
            s += p;
            std::cout << "Стоимость" << p << "остаток" << r << std::endl;
        }
        else {
            d++;
            std::cout << "Стоимость" << p << "Остаток" << r << std::endl;
        }
    }

    std::cout << "Потрачено всего" << s << std::endl;
    std::cout << "Окончательный остаток" << r << std::endl;

    return 0;
}
