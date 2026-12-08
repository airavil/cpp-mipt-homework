#pragma once
#include <iostream>

struct Vector2f
{
    float x;
    float y;
};

// Арифметические операторы, два вектора

Vector2f operator+(Vector2f a, Vector2f b)
{
    Vector2f result = {a.x + b.x, a.y + b.y};
    return result;
}

Vector2f operator-(Vector2f a, Vector2f b)
{
    Vector2f result = {a.x - b.x, a.y - b.y};
    return result;
}

// Умножение вектора на число (число * вектор и вектор * число)

Vector2f operator*(Vector2f a, float k)
{
    Vector2f result = {a.x * k, a.y * k};
    return result;
}

Vector2f operator*(float k, Vector2f a)
{
    return a * k;
}

// Скалярное произведение векторов

float operator*(Vector2f a, Vector2f b)
{
    return a.x * b.x + a.y * b.y;
}

// Унарные операторы

Vector2f operator+(Vector2f a)
{
    return a;
}

Vector2f operator-(Vector2f a)
{
    Vector2f result = {-a.x, -a.y};
    return result;
}

// Проверки на равенство и неравенство

bool operator==(Vector2f a, Vector2f b)
{
    return a.x == b.x && a.y == b.y;
}

bool operator!=(Vector2f a, Vector2f b)
{
    return !(a == b);
}

// Операторы присваивания сложения/вычитания/умножения

Vector2f& operator+=(Vector2f& a, Vector2f b)
{
    a.x += b.x;
    a.y += b.y;
    return a;
}

Vector2f& operator-=(Vector2f& a, Vector2f b)
{
    a.x -= b.x;
    a.y -= b.y;
    return a;
}

Vector2f& operator*=(Vector2f& a, float k)
{
    a.x *= k;
    a.y *= k;
    return a;
}

// Оператор деления на число

Vector2f& operator/=(Vector2f& a, float k)
{
    a.x /= k;
    a.y /= k;
    return a;
}

// Операторы ввода/вывода

std::ostream& operator<<(std::ostream& out, Vector2f v)
{
    out << "(" << v.x << ", " << v.y << ")";
    return out;
}

std::istream& operator>>(std::istream& in, Vector2f& v)
{
    in >> v.x >> v.y;
    return in;
}