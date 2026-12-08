import math
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y
    def __str__(self):
        return f"Point({self.x}, {self.y})"

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right
    def __str__(self):
        return f"Rectangle[{self.top_left}, {self.bottom_right}]"
    def area(self):
        width = abs(self.bottom_right.x - self.top_left.x)
        height = abs(self.top_left.y - self.bottom_right.y)
        return width * height

class Segment:
    def __init__(self, top_left, bottom_right):
        self.top.left = top_left
        self.bottom_right = bottom_right
    def __str__(self):
        return f"Segment({self.top_left} -> {self.bottom_right})"

    def length(self):
        dx = self.bottom_right.x - self.top_left.x
        dy = self.bottom_right.y - self.top_left.y
        return math.sqrt(dx ** 2 + dy ** 2)

p1 = Point(1, 5)
p2 = Point(6, 2)
obj = Rectangle(p1, p2)
print("Отдельный прямоугольник: ")
print(obj)
print("Площадь:", obj.area())  
obj.__class__ = Segment
print("\nПосле изменения типа: ")
print(obj)
print("Длина отрезка:", obj.length()) 
