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

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.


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


## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

