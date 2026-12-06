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
print(f"Новая длина:      {obj.length()}")  # Будет 5.0