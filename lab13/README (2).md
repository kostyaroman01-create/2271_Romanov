# Языки программирования
## Лабораторная работа 13

**Основные задания этой работы требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя защищенными полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Защищенные поля задаются с использованием ключевого
слова* **protected:**.

*В первой строке файла с определением класса запишите директиву для запрета повторного включения*
```
#pragma once
```

*Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** для вывода размеров коробки.

*Проверьте работу методов.*
```
#pragma once
#include <iostream>
class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
    }

    double volume(); 
    void addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

void box::print() {
    std::cout << "length = " << length << std::endl;
    std::cout << "width = " << width << std::endl;
    std::cout << "height = " << height << std::endl;
}
```
```
#include <iostream>
#include "box.hpp"
int main(){
    box a(10,8,5);
    a.print();
    a.addr();
    std::cout<<" voleme= "<<a.volume()<<std::endl;
}
```
<img width="340" height="242" alt="image" src="https://github.com/user-attachments/assets/4ea2beb3-9bf9-413d-9548-fca5f608d223" />

* protected означает что поля в классе будут доступны для его наследников

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*
```
#pragma once
#include <iostream>
class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
    }

    double volume(); 
    void addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

void box::print() {
    std::cout << "length = " << length << std::endl;
    std::cout << "width = " << width << std::endl;
    std::cout << "height = " << height << std::endl;
}

```
```
#pragma once
#include <iostream>
#include "box.hpp" 

class extbox : public box {
private:
    double thickness;

public:
    extbox(double len, double wid, double hei, double thick) :
        box(len, wid, hei), thickness(thick) {
    }
    
    double volume(); 
    void addr();
    void print();
};

double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

void extbox::addr() {
    box::addr(); 
    std::cout << "&thick = " << &thickness << std::endl;
}

void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```
```
#include <iostream>
#include "extbox.hpp"
int main(){
    extbox a(10,8,5,2);
    std::cout<<"odject size= "<<sizeof(a)<<std::endl;
    a.print();
    a.addr();
    std::cout<<" voleme= "<<a.volume()<<std::endl;
    std::cout<<" box method "<<std::endl;
    a.box::print();
    a.box::addr();
    std::cout<<a.box::volume()<<std::endl;
    return 0;
}
```
<img width="390" height="474" alt="image" src="https://github.com/user-attachments/assets/99b6b02b-61d4-41cf-ab04-b283b8d8c91b" />

* имя супер класса указана после двоиточия
* добавлено навое поле это толщина
* конструктор используется конструктор из базового класса
* переопределены 3 метода
* в методах addr и print используются методы базовых классов
* у наследника сохранились поля и методы базового класса и их можно использовать
* новое поле дабавилось после сущетвующих
### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*
```
#include <iostream>
#include "extbox.hpp"
int main(){
    box a(10,8,5);
    extbox b(10,8,5,2);
    box *x=new box(10,8,5);
    extbox *y=new extbox(10,8,5,2);
    std::cout<<"&a= "<<&a<<std::endl;
    a.addr();
    std::cout<<"&b= "<<&b<<std::endl; 
    b.addr();
    std::cout<<"&x= "<< x <<std::endl;
    x->addr();
    std::cout<<"&y= "<< y <<std::endl;
    y->addr();
    delete x;
    delete y;
    return 0;
}
```

<img width="376" height="446" alt="image" src="https://github.com/user-attachments/assets/83bf3a56-c288-4f47-9101-8527e663f3a8" />

<img width="994" height="168" alt="image" src="https://github.com/user-attachments/assets/cd2cd2a8-e8cb-4d60-9596-d878415e0585" />

### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче в куче через указатель на* **box**.
```
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

```
#include <iostream>
#include "extbox.hpp"
int main(){
    box *x=new box(10,8,5);
    extbox *y=new extbox(10,8,5,2);
    std::cout<<"&x= "<< x <<std::endl;
    x->addr();
    std::cout<<"&y= "<< y <<std::endl;
    y->addr();
    std::cout<<"x->volume= "<< x->volume() <<std::endl;
    std::cout<<"y->volume= "<< y->volume() <<std::endl;
    delete x;
    delete y;
    return 0;
}

```

<img width="474" height="373" alt="image" src="https://github.com/user-attachments/assets/2b2eed4d-ee20-43f8-a192-31a8686ef13f" />

* у y вызывается метод у базового класса, потому что в С++ язык компелированный
* выбор вызываемого метода происхродит по типу указателя

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*
```
#pragma once
#include <iostream>
class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
    }

    virtual double volume(); 
    void addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

void box::print() {
    std::cout << "length = " << length << std::endl;
    std::cout << "width = " << width << std::endl;
    std::cout << "height = " << height << std::endl;
}
```
```
#pragma once
#include <iostream>
#include "box.hpp" 

class extbox : public box {
private:
    double thickness;

public:
    extbox(double len, double wid, double hei, double thick) :
        box(len, wid, hei), thickness(thick) {
    }
    
    double volume(); 
    void addr();
    void print();
};

double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

void extbox::addr() {
    box::addr(); 
    std::cout << "&thick = " << &thickness << std::endl;
}

void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```
```
#include <iostream>
#include "extbox.hpp"
int main(){
    box *x=new box(10,8,5);
    extbox *y=new extbox(10,8,5,2);
    std::cout<<"&x= "<< x <<std::endl;
    x->addr();
    std::cout<<"&y= "<< y <<std::endl;
    y->addr();
    std::cout<<"x->volume= "<< x->volume() <<std::endl;
    std::cout<<"y->volume= "<< y->volume() <<std::endl;
    delete x;
    delete y;
    return 0;
}
```

<img width="590" height="377" alt="image" src="https://github.com/user-attachments/assets/b38259f1-027d-4c1e-b6ea-613eb83f29df" />

<img width="1713" height="351" alt="Снимок экрана 2026-12-13 164316" src="https://github.com/user-attachments/assets/d33624df-bc94-43d9-8c47-61af55052d26" />

* адреса length, width, height, thickness сдвинулись на 8 байт так как добавился vptr
* размер обьектов увеличелся на 8
* volume неизменилися потому что его вызывают напремую

### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*
```
#include <iostream>
#include <vector>
#include <algorithm> 
#include "box.hpp"
#include "extbox.hpp"

int main() {
    std::vector<box*> boxes;

    boxes.push_back(new box(10, 8, 5));       
    boxes.push_back(new extbox(10, 8, 5, 2)); 
    boxes.push_back(new box(2, 2, 2));        
    boxes.push_back(new extbox(20, 20, 20, 5));
    boxes.push_back(new box(5, 5, 5));        
    boxes.push_back(new extbox(10, 10, 10, 1)); 
    boxes.push_back(new box(3, 4, 5));        
    boxes.push_back(new extbox(15, 10, 5, 2.5)); 

    std::sort(boxes.begin(), boxes.end(), [](box* a, box* b) {
        return a->volume() < b->volume();
    });

    std::cout << "box sort: \n";
    for (int i = 0; i < boxes.size(); ++i) {
        std::cout << "box: " << i + 1 << " \n";
        std::cout << "volume: " << boxes[i]->volume() << "\n";
        
        if (extbox* j = dynamic_cast<extbox*>(boxes[i])) {
            j->print(); 
        } else {
            boxes[i]->print();
        }
        std::cout << "\n";
    }

    for (box* i : boxes) {
        delete i;
    }

    return 0;
}
```

<img width="433" height="721" alt="image" src="https://github.com/user-attachments/assets/359e6644-99f5-489f-9f15-816d71a5091d" />

<img width="873" height="697" alt="image" src="https://github.com/user-attachments/assets/ebf325cc-7e72-426e-ae41-f762c1a87e7f" />

### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*

```
#pragma once
#include <iostream>
class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
    }

    virtual double volume(); 
    void addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

void box::print() {
    std::cout << "length = " << length << std::endl;
    std::cout << "width = " << width << std::endl;
    std::cout << "height = " << height << std::endl;
}

```
```
#pragma once
#include <iostream>
#include "box.hpp" 

class extbox : public box {
private:
    double thickness;

public:
    extbox(double len, double wid, double hei, double thick) :
        box(len, wid, hei), thickness(thick) {
    }
    
    double volume(); 
    void addr();
    void print();
};

double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

void extbox::addr() {
    box::addr(); 
    std::cout << "&thick = " << &thickness << std::endl;
}

void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```
```
#pragma once
#include <iostream>

class contents {
protected:
    double price;
    bool fragility;

public:
    contents(double p, bool f) : price(p), fragility(f) {}

    virtual double delivery_price() {
        double с = 100.0; 
        if (fragility) с += 50.0;
        return с;
    }

    void addr() {
        std::cout << "&price = " << &price << std::endl;
        std::cout << "&fragility = " << &fragility << std::endl;
    }
};
```
```
#pragma once
#include <iostream>
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double len, double wid, double hei, double thick, double p, bool f)
        : extbox(len, wid, hei, thick), contents(p, f) {}

    double delivery_price() {
        return contents::delivery_price() + (this->volume() * 0.5);
    }

    void addr(){ 
        std::cout << "adress package:" << std::endl;
        extbox::addr();    
        contents::addr();  
    }
};
```
```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    package pk_stake(10, 8, 5, 1, 1000, true);
    pk_stake.addr();
    std::cout << "razmer object package: " << sizeof(package) << " \n" << std::endl;

    package *pk_heap = new package(10, 8, 5, 1, 1000, true);
    pk_heap->addr();
    std::cout << "razmer object heap: " << sizeof(*pk_heap) << "\n" << std::endl;

    box *box_p = pk_heap;
    extbox *extbox_p = pk_heap;
    contents *conten_p = pk_heap;

    std::cout << "box* = " << box_p << std::endl;
    std::cout << "extbox* = " << extbox_p << std::endl;
    std::cout << "contents* = " << conten_p << std::endl;
    std::cout << "package* = " << pk_heap << std::endl;

    std::cout << "\nstoumost dost: " << conten_p->delivery_price() << std::endl;

    delete pk_heap;
    return 0;
}
```

<img width="340" height="568" alt="image" src="https://github.com/user-attachments/assets/5bcd4516-d4a2-432e-9141-bad0e504c8f4" />


<img width="1598" height="301" alt="image" src="https://github.com/user-attachments/assets/765df3f8-8ac5-4e48-ba7d-4f0c263a45f5" />


* У двух различных суперклассов могут быть поля с одинаковыми
именами.
* Каждый класс определяет некоторое пространство имен, таким
образом, поля каждого класса определены в своем пространстве имен.
* Для доступа к полю с указанием его пространства имен следует
использовать оператор разрешения области видимости «::».
### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*

```
#include <iostream>
#include <vector>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    std::vector<box*> boxes;

    boxes.push_back(new box(1, 1, 1));
    boxes.push_back(new extbox(2, 2, 2, 0.5));
    boxes.push_back(new package(3, 3, 3, 0.5, 100, true));
    boxes.push_back(new box(4, 4, 4));
    boxes.push_back(new extbox(5, 5, 5, 0.5));
    boxes.push_back(new package(6, 6, 6, 0.5, 200, false));
    boxes.push_back(new box(7, 7, 7));

    int count_box = 0;
    int count_extbox = 0;
    int count_package = 0;

    for (box* b : boxes) {
        if (dynamic_cast<package*>(b)) {
            count_package++;
        } 
        else if (dynamic_cast<extbox*>(b)) {
            count_extbox++;
        } 
        else {
            count_box++;
        }
    }

    std::cout << "koluch object vector:" << std::endl;
    std::cout << "box:     " << count_box << std::endl;
    std::cout << "extbox:  " << count_extbox << std::endl;
    std::cout << "package: " << count_package << std::endl;

    for (box* b : boxes) {
        delete b;
    }

    return 0;
}
```

<img width="356" height="149" alt="image" src="https://github.com/user-attachments/assets/963ce677-3f80-46c1-b7bb-bcc63a4b2e0e" />


## Дополнительные задания

### Задание 1 **(2)**

*Напишите программу  в которой будет объявляться объект класса* **string**
*стандартной библиотеки. Выведите адрес самого объекта и первого символа этой строки.
Сравните адреса. Дайте объяснение полученным результатам.*

### Задание 2 **(5)**

*Перепишите программу из задания с множественным наследованием на Python.*

### Задание 3 **(6)**

*Напишите любой класс с тремя виртуальными функциями. Создайте объект этого класса
в куче через указатель. Запишите вызовы этих функций. Рассмотрите ассемблерный код и опишите, как
происходит процесс вызова этих функций.*

### Задание 4 **(6)**

*Напишите пример четырех классов с множественным наследованием, 
иллюстрирующий проблему ромба. Каждый из классов должен вводить новые поля. Выведите адреса полей,
адрес объекта, размер объекта и нарисуйте расположение полей в памяти.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++
в связи с проблемой ромба.*

### Задание 5 **(6)**

*Повторите выполнение предыдущего задания, сделав наследование виртуальным.*

### Задание 6 **(15)**

*С использованием примеров сравните объектные модели языков С++ и Java. Какую роль объектной модели в Java играют интерфейсы?
Как можно задавать аналогичные интерфейсам конструкции на С++? Запишите любой пример с нсколькими
интерфейсами на Java и перепишите этот пример на C++.*

### Задание 7 **(15)**

*Числовая последовательность – последовательность значений, причем значение каждого элемента зависит от 
одного или более предыдущих членов. Например, в арифметической прогрессии значение следующего элемента 
определяется путем сложения, а в геометрической – путем умножения. В любом случае 
в последовательности должен существовать способ определения первого (первых) членов последовательности, 
а также способ определения следующих элементов.*

*Арифметическая прогрессия задается первым элементом и шагом. Геометрическая – первым элементом 
и множителем. Последовательность Фибоначчи – двумя первыми элементами. Каждый следующий элемент
в последовательности Фибоначчи равен сумме двух предыдущих.*

*Запишите класс* **progression** *с конструктором и двумя методами* **first** и **next**.
*Запишите три дочерних класса для трех видов прогрессии так, чтобы функция* **main** при работе
трижды выводила следующие последовательности.*
```
1 3 5 7 9 11 13 15 17 19 21
1 2 4 8 16 32 64 128 256 512 1024
1 1 2 3 5 8 13 21 34 55 89
```
*Функция* **main** *должна выглядеть следующим образом. Менять ее нельзя.*
```
int main() {
    progression *p[3];
    p[0] = new arithmetic_progression(1, 2);
    p[1] = new geometric_progression(1, 2);
    p[2] = new fibonacci_progression(1, 1);
    for (int i = 0; i < 3; i++) {
        for (auto x: p) {
            std::cout << x->first();
            for (int j = 0; j < 10; j++) {
                std::cout << ' ' << x->next();
            }
            std::cout << std::endl;
        } 
    }
    for (int i = 0; i < 3; i++) {
        delete p[i];
    } 
    return 0;
}
```

### Задание 8 **(15)**

*Перепишите программу из предыдущего задания на Python.*


