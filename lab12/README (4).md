# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

```
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
};
```

```
#include <iostream>
#include "box.hpp"

int main(){
   box a(10, 8, 5);
   std::cout << sizeof(a) << std::endl;
   return 0; 
}
```

<img width="490" height="140" alt="image" src="https://github.com/user-attachments/assets/bf5912ad-4b83-4a82-b280-36ab77cb2750" />

3 поля данных lenght, width, height по 8 байт

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

```
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
	double volume() const {
        	return length * width * height;
    	}

        double area() const {
       		return 2 * (length * width + width * height + length * height);
    	}
};
```

```
#include <iostream>
#include "box.hpp"

int main(){
   box a(10, 8, 5);
   std::cout << "V: " << a.volume() << std::endl;
   std::cout << "S: " << a.area() << std::endl;
   return 0; 
}
```

<img width="425" height="158" alt="image" src="https://github.com/user-attachments/assets/b4734a19-a67e-43ff-b411-beb5a53768e9" />


Методы класса не находятся внутри каждого объекта

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

```
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
	double volume() const {
        	return length * width * height;
    	}

        double area() const {
       		return 2 * (length * width + width * height + length * height);
    	}
};
```

```
#include <iostream>
#include "box.hpp"

int main() {
    box* x = new box(10, 8, 5);
    box* y = new box(4, 3, 2);

    if(x->volume() > y->volume()){
	std::cout << "box X greater that box Y" << std::endl;
    } else {
      std::cout << "box Y greater than box X" << std::endl;
    }

    std::cout << "summary surface = " << x->area() + y->area() << std::endl;

    delete x;
    delete y;
    return 0;
}
```

<img width="394" height="120" alt="image" src="https://github.com/user-attachments/assets/932f88bf-8eee-40c0-a66c-a86d9f0c1128" />

*В отсчёт запишите отличия программы на с++ от аналогичной на java*
1) В java не надо удалять объекты там всё автоматически
2) вместо "->" в java "."
3) В java нет указателей в таком формате "box* x"
   
### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

```
#ifndef BOX_HPP
#define BOX_HPP

class box {
private:
    double length;
    double width;
    double height;

    static int statc;         

public:
    box(double l = 0, double w = 0, double h = 0);

    void adres(const char* name) const;

};

#endif 
```
```
#include "box.hpp"
#include <iostream>

int box::statc = 0;

box::box(double l, double w, double h)
    : length(l), width(w), height(h) {
    ++statc;
}

void box::adres(const char* name) const {
    std::cout << "object " << name << "\n";
    std::cout << "  &length = " << &length << "\n";
    std::cout << "  &width  = " << &width  << "\n";
    std::cout << "  &height = " << &height << "\n";
    std::cout << "  &statc = " << &statc << "\n";
}
```
```
#include "box.hpp"
#include <iostream>

int main() {
    static box s(1, 2, 3);
    s.adres("static");

    box st(4, 5, 6);
    st.adres("stack");

    box* h = new box(7, 8, 9);
    h->adres("heap");
    delete h;

    return 0;
}
```
<img width="544" height="438" alt="image" src="https://github.com/user-attachments/assets/18123e93-6246-4d64-b244-8794ef875b95" />

* программа выводит адреса полей
* 3 адреса length, width, height они нестатичны поэтому в каждом классе создается свой обьект
* 4 элемент евляется статичным поэтому остается неизменным

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.
```
#ifndef DEMO_HPP
#define DEMO_HPP

void xy();

void pq();

#endif
```
```
#include <iostream>
#include "xy.hpp"

void xy() {
    int a = 10;
    int b = 20;

    std::cout << "x=y \n";

    int* x = &a;  
    int* y = &b;

    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";

    x = y; 
    
    std::cout << "posle \n";
    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";
    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n\n";
}

void pq() {
    int c = 100;
    int d = 200;

    std::cout << "*p=*q \n";

    int* p = &c;
    int* q = &d;

    std::cout << "p: " << p << ", *p = " << *p << "\n";
    std::cout << "q: " << q << ", *q = " << *q << "\n";

    *p = *q;
    
    std::cout << "posle \n";
    std::cout << "p: " << p << ", *p = " << *p << "\n";
    std::cout << "q: " << q << ", *q = " << *q << "\n";
    std::cout << "c: " << c << "\n";
    std::cout << "d: " << d << "\n";
}
```
```
#include <iostream>
#include "xy.hpp"

int main() {
    xy();
    pq();

    return 0;
}
```

<img width="478" height="484" alt="image" src="https://github.com/user-attachments/assets/2fc8d178-e417-40ff-89f1-aea20cccabcd" />

### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

```
#ifndef RATIONAL_HPP
#define RATIONAL_HPP

class rational {
private:
    long long chislit;
    unsigned long long znamen;

public:
    rational();                                   
    rational(long long value);                    
    rational(long long n, unsigned long long d);  
    rational(const rational& other);              

    void print() const;                           
};

#endif
```
```
#include "rational.hpp"
#include <iostream>

rational::rational() : chislit(0), znamen(1) {}

rational::rational(long long value) : chislit(value), znamen(1) {}

rational::rational(long long n, unsigned long long d) : chislit(n), znamen(d) {
    if (znamen == 0) {   
        chislit = 0;
        znamen = 1;
    }
}

rational::rational(const rational& other)
    : chislit(other.nom), znamen(other.denom) {}

void rational::print() const {
    std::cout << chislit << "/" << znamen << "\n";
}
```
```
#include "rational.hpp"
#include <iostream>

int main() {
    rational a;              
    rational r = 3;          
    rational s(-2, 3);      
    rational t = s;          

    std::cout << "a = "; a.print();
    std::cout << "r = "; r.print();
    std::cout << "s = "; s.print();
    std::cout << "t = "; t.print();

    return 0;
}
```
<img width="582" height="236" alt="image" src="https://github.com/user-attachments/assets/b1233c91-334d-4dcc-b72a-b98feec3b5e0" />

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


a = Point(10, -3)
b = Point(5, 6)
print('A =', a)
print('B =', b)
```

<img width="389" height="124" alt="image" src="https://github.com/user-attachments/assets/37c845d5-298e-440a-88ff-492da349f60b" />


1) Все методы имеют параментр self в котором хранятся все поля и ссылка на класс
2) Сам объект полностью создаётся в конструкторе, объект является словарём из полей
3) Методы с двойным подчеркиванием
4) Нету delete в отличии от с++, как в java
5) нет оператора new

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd

    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'


a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print('A =', a)
print('B =', b)
x = Rectangle(Point(10, 0), Point(0, 8))
print(x)

```

<img width="302" height="179" alt="image" src="https://github.com/user-attachments/assets/c825a39f-d086-4b8a-b0dc-98f269063620" />


### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

```
import types

class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl      
        self.rightdown = rd    

    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'


a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print('A =', a)
print('B =', b)
x = Rectangle(Point(10, 0), Point(0, 8))
print(x)

def rectangle_area(rect):
    width = abs(rect.topleft.x - rect.rightdown.x)
    height = abs(rect.topleft.y - rect.rightdown.y)
    return width * height

x = Rectangle(Point(10, 0), Point(0, 8))
x.area = types.MethodType(rectangle_area, x)

print("Площадь прямоугольника x:", x.area())
```

<img width="353" height="223" alt="image" src="https://github.com/user-attachments/assets/c16f8172-1c09-479a-bd76-a61f7c494c0e" />


### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*
```
import math

class Point:
    def __init__(self, x=0, y=0):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"

class Segment:
    def __init__(self, p1: Point, p2: Point):
        self.p1 = p1
        self.p2 = p2

    def __str__(self):
        return f"Segment[{self.p1} -> {self.p2}]"

    def length(self):
        dx = self.p2.x - self.p1.x
        dy = self.p2.y - self.p1.y
        return math.sqrt(dx**2 + dy**2)


class Rectangle:
    def __init__(self, width, height):
        self.width = width
        self.height = height

    def __str__(self):
        return f"Rectangle[{self.width}x{self.height}]"

    def area(self):
        return self.width * self.height


print("--- 1. Проверка Segment ---")
a = Point(0, 0)
b = Point(3, 4)
seg = Segment(a, b)
print(f"Объект: {seg}")
print(f"Длина:  {seg.length()}")  # Будет 5.0


print("\n--- 2. Смена типа ---")

obj = Rectangle(10, 5)
print(f"До смены типа:    {obj}")

obj = Segment(Point(1, 1), Point(4, 5))
print(f"После смены типа: {obj}")
print(f"Новая длина:      {obj.length()}")
```

<img width="490" height="567" alt="image" src="https://github.com/user-attachments/assets/deb159c5-ec73-45fb-91d6-334097ed2ba0" />


## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

