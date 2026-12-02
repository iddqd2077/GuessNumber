# GuessNumber (ConsoleApplication1)

> Простая консольная игра на **C++17** для потренировки `cin/cout`, циклов и условий.  
> Компьютер загадывает число от `1` до `100`, игрок угадывает.  
> Стиль оформления совпадает с `Calculator`.

---

## Возможности

| Что делает | Как работает |
|:--|:--|
| **Загадывание** | Случайное число `1..100` (`std::rand() % 100 + 1`, `std::srand(std::time(nullptr))`) |
| **Подсказки** | `Больше` / `Меньше` после каждой попытки |
| **Счётчик** | Показывает номер попытки и итоговое число попыток |
| **Повтор** | После победы спросит `1 — да, 0 — нет`, игра без перезапуска (`while (randomm()) {}`) |
| **Возврат** | `bool randomm()`, в `main` — `return 0` |

---

## Быстрый старт

### Visual Studio
```text
1. Открыть ConsoleApplication1.slnx
2. Собрать:  Ctrl + Shift + B
3. Запустить: Ctrl + F5
```

### g++ (Windows / Linux / macOS)
```bash
g++ -std=c++17 -Wall -Wextra -pedantic \
    ConsoleApplication1/ConsoleApplication1.cpp -o guess

./guess            # Linux / macOS
guess.exe          # Windows
```

### CMake (по желанию)
```bash
cmake -S . -B build
cmake --build build
```

---

## Как запустить и играть

```text
Попытка №1
Ведите число: 50
Больше

Попытка №2
Ведите число: 75
Меньше

Попытка №3
Ведите число: 63
Больше

Вы угадали число!
Вы сделали 3 попыток
Число: 63
Хотите повторить?(0/1) 1
```

- Вводи **целые числа `1..100`**.
- `1` — повторить, `0` — выйти.

---

## Структура

```text
ConsoleApplication1/
├── ConsoleApplication1.slnx
├── ConsoleApplication1.vcxproj
├── ConsoleApplication1.vcxproj.filters
├── ConsoleApplication1.cpp        # вся логика (~30 строк)
├── README.md
└── .gitignore                     # build/, x64/, .vs/, *.exe, *.obj, *.user…
```

> Этот проект сделан как `ConsoleApplication1`, но загружается как отдельный репозиторий.

---

## Сборка и проверка

```bash
# без предупреждений (требование качества)
g++ -std=c++17 -Wall -Wextra -pedantic ConsoleApplication1/ConsoleApplication1.cpp -o guess
```

- Проект собирается **MSVC** и **GCC** без правок кода.
- Артефакты сборки (`build/`, `x64/`, `Debug/`, `Release/`, `.vs/`, `*.exe`, `*.obj`, `*.user`) **не коммитятся** — см. `.gitignore`.

---

## Загрузка на GitHub

```bash
cd ConsoleApplication1

git init -b main
git add -A
git commit -m "Add console guess-number game"

git remote add origin https://github.com/iddqd2077/GuessNumber.git
git push -u origin main
```

> Чтобы `push` сработал, сначала создай **пустой** репозиторий `iddqd2077/GuessNumber` на GitHub.  
> Авторизация — Git Credential Manager (`gh` не обязателен).

---

## Отталкиваемся от `Calculator`

Тем же форматом оформлен README для соседнего `iddqd2077/Calculator`:

```text
# Калькулятор на C++

Простой консольный калькулятор.

## Возможности
- Операции...
- Защита от деления на ноль...
- Повтор вычислений...

## Как запустить
...

## Пример вывода
...
```

Общий минимум для обоих README: **название → возможности → сборка → запуск → пример вывода → структура → `.gitignore`**.

---

## Лицензия

Свободно для учебных и личных целей.
