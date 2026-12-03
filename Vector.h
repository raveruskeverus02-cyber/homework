#pragma once
#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Vector {
private:
    T* data;    
    int size;  

public:
    Vector(int s = 0) : size(s) { data = new T[size]; }
    Vector(const Vector& other) {
        size = other.size;
        data = new T[size];
        for (int i = 0; i < size; ++i) data[i] = other.data[i];
    }
    ~Vector() { delete[] data; }

    Vector& operator=(const Vector& other) {
        if (this != &other) {
            delete[] data;
            size = other.size;
            data = new T[size];
            for (int i = 0; i < size; ++i) data[i] = other.data[i];
        }
        return *this;
    }

    T& operator[](int i) { return data[i]; }
    int getSize() const { return size; }

    //сложение
    Vector operator+(const Vector& other) const {
        int minSize = (size < other.size) ? size : other.size;
        Vector result(minSize);
        for (int i = 0; i < minSize; ++i) result.data[i] = data[i] + other.data[i];
        return result;
    }

    //вычитание
    Vector operator-(const Vector& other) const {
        int minSize = (size < other.size) ? size : other.size;
        Vector result(minSize);
        for (int i = 0; i < minSize; ++i) result.data[i] = data[i] - other.data[i];
        return result;
    }

    //умножение (скал€рное произведение)
    T operator*(const Vector& other) const {
        int minSize = (size < other.size) ? size : other.size;
        T result = T(); 
        for (int i = 0; i < minSize; ++i) result += data[i] * other.data[i];
        return result;
    }

    friend ostream& operator<<(ostream& os, const Vector& v) {
        os << "[ ";
        for (int i = 0; i < v.size; ++i) os << v.data[i] << " ";
        os << "]";
        return os;
    }

    friend istream& operator>>(istream& is, Vector& v) {
        cout << "¬ведите " << v.size << " элементов: ";
        for (int i = 0; i < v.size; ++i) is >> v.data[i];
        return is;
    }
};

template <>
class Vector<string> {
private:
    string* data;
    int size;

public:
    Vector(int s = 0) : size(s) { data = new string[size]; }
    Vector(const Vector& other) {
        size = other.size;
        data = new string[size];
        for (int i = 0; i < size; ++i) data[i] = other.data[i];
    }
    ~Vector() { delete[] data; }

    Vector& operator=(const Vector& other) {
        if (this != &other) {
            delete[] data;
            size = other.size;
            data = new string[size];
            for (int i = 0; i < size; ++i) data[i] = other.data[i];
        }
        return *this;
    }

    string& operator[](int i) { return data[i]; }
    int getSize() const { return size; }

    //сложение строк
    Vector operator+(const Vector& other) const {
        int minSize = (size < other.size) ? size : other.size;
        Vector result(minSize);
        for (int i = 0; i < minSize; ++i) result.data[i] = data[i] + other.data[i];
        return result;
    }

    Vector operator-(const Vector& other) const {
        cout << "(!) ќпераци€ '-' дл€ строк не определена." << endl;
        return Vector(0);
    }

    //умножение строк
    string operator*(const Vector& other) const {
        int minSize = (size < other.size) ? size : other.size;
        string result = "";
        for (int i = 0; i < minSize; ++i) {
            result += data[i] + " " + other.data[i] + " ";
        }
        return result;
    }

    friend ostream& operator<<(ostream& os, const Vector& v) {
        os << "[ ";
        for (int i = 0; i < v.size; ++i) os << "\"" << v.data[i] << "\" ";
        os << "]";
        return os;
    }

    friend istream& operator>>(istream& is, Vector& v) {
        cout << "¬ведите " << v.size << " строк (без пробелов): ";
        for (int i = 0; i < v.size; ++i) is >> v.data[i];
        return is;
    }
};