<img width="563" height="310" alt="image" src="https://github.com/user-attachments/assets/92b94bfe-421b-4874-a005-43e5da6f4911" /><img width="443" height="192" alt="image" src="https://github.com/user-attachments/assets/84b073cf-e3db-45c0-8147-c8573273d8f0" /># Языки программирования
## Лабораторная работа 14


### Задание 1 **(2)**

*Напишите шаблонные функции для нахождения модуля числа*
```T abs(T x)```, *минимума из двух чисел* ```T min(T x,T y)```, *знака числа*
```int sign(T x)```. 

*Напишите программу для проверки работы каждой из
функций со значениями типов* **int** и **double**
*Ответьте на вопросы по написанным программам.*
* *Сколько функций abs будет в исполняемом коде? Обоснуйте ответ.*
* *Какие требования к типам предъявляет каждая из написанных вами функций?*

<img width="349" height="306" alt="image" src="https://github.com/user-attachments/assets/fb9625fe-13de-42b3-9000-732b572e43b8" />

* для типа должен оператор меньший
* сколько типов разных сколько и функций
### Задание 2 **(2)**

*Напишите шаблонную функцию*
```std:vector<T> filter(const std::vector<T> &V, P pred)``` 
*для создания нового вектора из значений, для которых выполняется некоторое условие. 
Условие задается* **callable** *объектом* **pred**.

*Проверьте работу функции на нескольких примерах с различными типами и предикатами.*

<img width="373" height="155" alt="image" src="https://github.com/user-attachments/assets/eae159fb-d0c3-42f3-8f05-2c1f40803f40" />

* это любой обьект которую можно вызвать
### Задание 3 **(2)**

*В чем ошибка следующей программы? Можно ли ее исправить?*
```
#include <iostream>
#include <tuple>
int main () {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    for (int i = 0; i < 4; i++) {
        std::cout << std::get<i>(t);
    }
    return 0;
}
```
* ошибка в std::cout << std::get<i>(t); с индексом i - индекс должен быть константой
```
candidate 1: 'template<unsigned int _Int, class _Tp1, class _Tp2> constexpr typename std::tuple_element<_Int, std::pair<_Tp1, _Tp2> >::type& std::get(pair<_Tp1, _Tp2>&)'
```
```
#include <iostream>
#include <tuple>
int main() {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    std::cout << std::get<0>(t);
    std::cout << std::get<1>(t);
    std::cout << std::get<2>(t);
    std::cout << std::get<3>(t);
    return 0;
}
```
### Задание 4 **(2)**

*В примере приведены четыре различных объявления вектора.*
*Три из них допустимы в С++, начиная со стандарта 2017 года. Два из
них допустимы, начиная со стандарта 2011 года. Объясните, чем
отличаются допустимые объявления от недопустимых.*
```
std::vector <int> v(100);
std::vector v(100);
std::vector <int> v(100, 0);
std::vector v(100, 0);
```
* в строчке 1 и 3 типы указаны явно, а  в строчке 2 и 4 у них неуказаны типы поэтому компилятор дополнительно указывает параметр T 

### Задание 5 **(3)**

*Напишите программу с использованием кортежей С++.*

*В файле input.txt в первой строке записано число* **n**, *и далее в* **2n**
*строках информационные записи о* **n** автомобилях. Каждая запись
состоит из двух строк: в первой строке записана марка автомобиля, во
второй строке через пробел три целых числа: год выпуска, пробег,
цена.*

*Требуется вывести в файл output.txt ту же информацию в таком же
формате, но все записи должны быть отсортированы по возрастанию
цены.*

*В ходе решения необходимо создать вектор из кортежей, упорядочить
его в нужном порядке и вывести ответ в файл. Для ввода и вывода
можно использовать потоки.*

*Ниже приведен пример использования потоков для ввода и вывода в файлы.*
```
#include <fstream>
#include <string>
int main () {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");
    std::string s;
    getline(in, s);
    out << s;  
    return 0;
}
```
```
#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <tuple>
#include <vector>

using Car = std::tuple<std::string, int, int, int>;
int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    int n;
    in >> n;

    std::vector<Car> cars;
    cars.reserve(n);

    for (int i = 0; i < n; ++i) {
        std::string brand;
        int year, mileage, price;
        in >> brand >> year >> mileage >> price;
        cars.emplace_back(brand, year, mileage, price);
    }

    // Сортировка по возрастанию цены (цена — элемент с индексом 3)
    std::sort(cars.begin(), cars.end(),
              [](const Car& a, const Car& b) {
                  return std::get<3>(a) < std::get<3>(b);
              });

    out << n << '\n';
    for (const Car& c : cars) {
        out << std::get<0>(c) << '\n'
            << std::get<1>(c) << ' '
            << std::get<2>(c) << ' '
            << std::get<3>(c) << '\n';
    }

    return 0;
}
```
<img width="443" height="192" alt="Снимок экрана 2026-12-22 193809" src="https://github.com/user-attachments/assets/34b3bb48-97da-47a6-b959-2b691eff3a6c" />

<img width="287" height="273" alt="Снимок экрана 2026-12-22 193801" src="https://github.com/user-attachments/assets/c73514f7-a0c9-481b-9d3b-3b0dcc1fb3d6" />

<img width="356" height="444" alt="Снимок экрана 2026-12-22 193805" src="https://github.com/user-attachments/assets/c231820e-adc7-4f7e-af21-ac6b88e6a911" />

### Задание 6 **(3)**

*Напишите шаблонную функцию*
```auto range(const T &container)``` *для нахождения размаха ряда
чисел в произвольном контейнере.* 

*Размахом называется разность
между максимальным и минимальным значением.*

*Проверьте ее работу с контейнерами* **list**, **vector**, **set** *и типами* **int** *и* **double**.
```
#include <iostream>
#include <vector>
#include <set>
#include <list>
int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
```
* когда пишем программу придпологаем что контейнер не пустой

<img width="361" height="176" alt="image" src="https://github.com/user-attachments/assets/4c4a6460-479d-4772-bc70-02f918ea8322" />

### Задание 7 **(3)**

*Рассмотрите две следующие шаблонные функции.*

* *Есть ли различия в результатах их работы?*
* *Есть ли различия в способе выполнения?*
* *Чем вторая функция лучше первой?*
* *Чем первая функция лучше второй?*
* *Являются ли эти функции рекурсивными?*

*Напишите пример программы, использующий эти функции.
Обратите внимание, что* ```__attribute__((always_inline))``` *является
специфическим атрибутом компилятора gcc. Если вы используете
другой компилятор, то можно заменить этот атрибут на ключевое
слово* **inline**.
```
constexpr __attribute__(( always_inline )) T ipow(T x){
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N/2>(x*x);
    else
        return ipow<N/2>(x*x) * x ;
}
```
```
template < typename T>
constexpr inline T ipow (int N, T x){
    if (N == 1)
        return x;
     else if (N % 2 == 0)
        return ipow(N/2, x*x);
     else
        return ipow (N/2 , x*x) * x;
}
```

<img width="563" height="310" alt="Снимок экрана 2026-12-22 200218" src="https://github.com/user-attachments/assets/6eab025b-f04a-41c3-85df-60d50c5d5b6e" />

```
#include <iostream>
#include <string>

template <typename T, int N>
constexpr __attribute__((always_inline)) T ipow(T x) {
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<T, N / 2>(x * x);
    else
        return ipow<T, N / 2>(x * x) * x;
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow(N / 2, x * x);
    else
        return ipow(N / 2, x * x) * x;
}

int main() {
    std::cout << "ipow<2, 10>(3)   = " << ipow<int, 10>(3) << '\n';  
    std::cout << "ipow<3, 5>(2.0)  = " << ipow<double, 5>(2.0) << '\n'; 

    int n = 7;
    int b = 2;
    std::cout << "ipow(n, b)    = " << ipow(n, b) << '\n';      

    constexpr int c = ipow(4, 3);
    std::cout << "ipow(4, 3)       = " << c << '\n';

    constexpr int d = ipow<int, 3>(5); // 125
    std::cout << "ipow<int,3>(5)   = " << d << '\n';

    return 0;
}
```

1. 
* нет для вводных данных нет
  
2. 
* Перая
* N вызывается на этапе компиляции
* if constexpr отбрасывает ненужные ветви на этапе компиляции, в коде остаётся только одна ветвь
* __attribute__((always_inline)) заставляет компилятор встроить функцию вместо вызова
* не остаётся рекурсии и ipow

* Вторая
* N вызывается на этапе выполнения
* Рекурсия происходит при выполнении программы: каждый вызов ipow(N/2, x*x) — реальный вызов функции
* if (N == 1) — обычное ветвление времени выполнения
* constexpr позволяет использовать функцию и в константных выражениях, если аргумент известен иначе работает в рантайм

3. 
* Работает с N, неизвестным на этапе компиляции. Можно передать N, прочитанный из файла, введённый пользователем, вычисленный в рантайме. Первая так не может — N обязан быть константой компиляции.
* при больших N, первая раздувает код, а вторая делает его компактным
* Быстрее компилируется при больших N ненужно шаблонов.
* N обычный параметр, его можно менять в цикле, передавать в другие функции и т.д.
* не требует __attribute__((always_inline))и if constexpr (C++17); достаточно constexpr + inline

4. 
* вся степень вычисляется на этапе компиляции в виде развёрнутого выражения без вызовов функций и без рекурсии. Для константных x и N результат может быть свёрнут в одну константу
* N константа, ненужно допонлнительно затрачивать ресурсы
* if constexpr отбрасывает лишние ветви на этапе компиляции, в коде остаётся только нужная ветвь
* можно использовать как constexpr-вычисление в шаблонных контекстах, например std::array<T, ipow<2>(n)> 
* always_inline гарантирует отсутствие вызова, нет стекаовых кадров стековый кадр

5. 
* Да, обе рекурсивны вызывают сами себя.
* Первая — шаблон: рекурсия происходит на этапе компиляции, при инстанцировании шаблонов. В исполняемом коде рекурсии нет, она полностью развёрнута компилятором
* Вторая — функция: рекурсия происходит во время выполнения

### Задание 8 **(3)**

*Запишите шаблонный класс* **numerator** *с одним шаблонным
параметром* **T**. 

*В классе должно быть одно открытое статическое поле*
```int count``` *и два скрытых поля* ```int id``` *и* ```T␣value``. 

*Поле* **id** *должно
хранить порядковый номер объекта. Первый созданный объект должен
получить номер 0, следующий — номер 1 и так далее.*

*Запишите методы для доступа к полям объекта и инициализирующий
конструктор с одним параметром типа* **T**. *В частности должен работать
следующий код.*
```
numerator x = 10 , y = 20;
std::cout << "x " << x.getid () << " " << x.getval() << std::endl;
std::cout << "y " << y.getid () << " " << y.getval() << std::endl;
std::vector<numerator<int>> x = {5, 4, 3, 2, 1};
```
*Для инициализации статического поля count после объявления класса
можно записать следующий код.*
```
template < typename T >
int numerator<T>::count = 0;
```
*В функции main создайте по нескольку объектов с несколькими
шаблонными параметрами. Проверьте, как работает нумерация. В
частности, является ли нумерация объектов с разными типами сквозной. Объясните результаты.*

<img width="717" height="641" alt="Снимок экрана 2026-12-20 172924" src="https://github.com/user-attachments/assets/626af78e-dc3b-4c07-9917-658921bf47bb" />

```
#include <iostream>
#include <vector>
#include <string>	

template <typename T>
class numerator {
private:
    int id;    
    T value;     

public:
    static int count; 

    numerator(const T& v) : id(count++), value(v) {}

    int getid() const { return id; }
    T getval() const { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    std::cout << "x " << x.getid() << " " << x.getval() << std::endl;
    std::cout << "y " << y.getid() << " " << y.getval() << std::endl;

    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (const auto& e : v)
        std::cout << "v: id=" << e.getid() << " val=" << e.getval() << std::endl;

    numerator<double> d = 3.14;
    numerator<std::string> s = std::string("hello");
    numerator<char> c = 'A';

    std::cout << "double:   id=" << d.getid() << " val=" << d.getval() << std::endl;
    std::cout << "string:   id=" << s.getid() << " val=" << s.getval() << std::endl;
    std::cout << "char:     id=" << c.getid() << " val=" << c.getval() << std::endl;

    numerator<int> z = 99;
    std::cout << "int z:    id=" << z.getid() << " val=" << z.getval() << std::endl;

    return 0;
}
```
* нумерация работает статическое поле count

* Нумерация НЕ является сквозной для разных типов T.

* программы вывотит числа с их id

## Дополнительные задания

### Задание 1 **(5)**

*Запишите шаблонную структуру* ```comparator<T>``` 
*со статическим методом* ```bool is_equal(const T& a, const T& b)```.

*Эта структура предназначена для проверки объектов на равенство.* 
*При этом для указателей она должна безопасно сравнивать значения на которые указывает указатель.*

*Требуется учитывать случай, когда один или оба указателя равны* **nullptr**.

*Задачу необходимо выполнить с использованием частичной специализации.*

### Задание 2 **(5)**

*Запишите шаблонный класс* ```triplex``` *(тройка) по аналогии с классом* ```std::pair``` *стандартной библиотеки.*

### Задание 3 **(10)**

*Запишите шаблонный класс* ```dictionary<Tkey, Tvalue>``` *(словарь), который в общем случае хранит пары в* ```std::vector<std::pair<key, value>>```.

* *Класс должен содержать методы* ```add(k, v)``` и ```find(k)```.

* *Добавьте специализацию* ```dictionary<int, Tvalue>``` *(фиксируем первый параметр как int, оставляя Tvalue шаблонным), где для быстрого доступа используется обычный массив или std::vector<Tvalue>> по индексу ключа.*


