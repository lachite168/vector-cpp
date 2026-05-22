#include <iostream>
#include <cmath>

// Vector2
template<typename T>
struct Vector2 {
    T x;
    T y;

    Vector2(T x, T y) : x(x), y(y) {
    }

    double size() const {
        return std::sqrt(static_cast<double>(x * x + y * y));
    }

    double angle(const Vector2 &other) const {
        double dot = static_cast<double>(x * other.x + y * other.y);
        return std::acos(dot / (size() * other.size()));
    }

    Vector2 to_unit() const {
        double s = size();
        return Vector2(static_cast<T>(x / s), static_cast<T>(y / s));
    }

    Vector2 operator+(const Vector2 &rhs) const {
        return Vector2(x + rhs.x, y + rhs.y);
    }

    Vector2 &operator+=(const Vector2 &rhs) {
        x += rhs.x;
        y += rhs.y;
        return *this;
    }

    Vector2 operator-(const Vector2 &rhs) const {
        return Vector2(x - rhs.x, y - rhs.y);
    }

    Vector2 &operator-=(const Vector2 &rhs) {
        x -= rhs.x;
        y -= rhs.y;
        return *this;
    }

    Vector2 operator*(T rhs) const {
        return Vector2(x * rhs, y * rhs);
    }

    T operator*(const Vector2 &rhs) const {
        return x * rhs.x + y * rhs.y;
    }

    Vector2 &operator*=(T rhs) {
        x *= rhs;
        y *= rhs;
        return *this;
    }

    Vector2 operator/(T rhs) const {
        return Vector2(x / rhs, y / rhs);
    }

    Vector2 &operator/=(T rhs) {
        x /= rhs;
        y /= rhs;
        return *this;
    }

    Vector2 operator-() const {
        return Vector2(-x, -y);
    }

    bool operator==(const Vector2 &rhs) const {
        return x == rhs.x && y == rhs.y;
    }
};

// fmt::Display for Vector2
template<typename T>
std::ostream &operator<<(std::ostream &os, const Vector2<T> &v) {
    return os << "(" << v.x << ", " << v.y << ")";
}

// Vector3
template<typename T>
struct Vector3 {
    T x;
    T y;
    T z;

    Vector3(T x, T y, T z) : x(x), y(y), z(z) {
    }

    double size() const {
        return std::sqrt(static_cast<double>(x * x + y * y + z * z));
    }

    double angle(const Vector3 &other) const {
        double dot = static_cast<double>(x * other.x + y * other.y + z * other.z);
        return std::acos(dot / (size() * other.size()));
    }

    Vector3 to_unit() const {
        double s = size();
        return Vector3(static_cast<T>(x / s), static_cast<T>(y / s), static_cast<T>(z / s));
    }

    Vector3 operator+(const Vector3 &rhs) const {
        return Vector3(x + rhs.x, y + rhs.y, z + rhs.z);
    }

    Vector3 &operator+=(const Vector3 &rhs) {
        x += rhs.x;
        y += rhs.y;
        z += rhs.z;
        return *this;
    }

    Vector3 operator-(const Vector3 &rhs) const {
        return Vector3(x - rhs.x, y - rhs.y, z - rhs.z);
    }

    Vector3 &operator-=(const Vector3 &rhs) {
        x -= rhs.x;
        y -= rhs.y;
        z -= rhs.z;
        return *this;
    }

    Vector3 operator*(T rhs) const {
        return Vector3(x * rhs, y * rhs, z * rhs);
    }

    T operator*(const Vector3 &rhs) const {
        return x * rhs.x + y * rhs.y + z * rhs.z;
    }

    Vector3 &operator*=(T rhs) {
        x *= rhs;
        y *= rhs;
        z *= rhs;
        return *this;
    }

    Vector3 operator/(T rhs) const {
        return Vector3(x / rhs, y / rhs, z / rhs);
    }

    Vector3 &operator/=(T rhs) {
        x /= rhs;
        y /= rhs;
        z /= rhs;
        return *this;
    }

    Vector3 operator%(const Vector3 &rhs) const {
        return Vector3(
            y * rhs.z - z * rhs.y,
            z * rhs.x - x * rhs.z,
            x * rhs.y - y * rhs.x
        );
    }

    Vector3 &operator%=(const Vector3 &rhs) {
        Vector3 old = *this;
        x = old.y * rhs.z - old.z * rhs.y;
        y = old.z * rhs.x - old.x * rhs.z;
        z = old.x * rhs.y - old.y * rhs.x;
        return *this;
    }

    Vector3 operator-() const {
        return Vector3(-x, -y, -z);
    }

    bool operator==(const Vector3 &rhs) const {
        return x == rhs.x && y == rhs.y && z == rhs.z;
    }
};

// fmt::Display for Vector3
template<typename T>
std::ostream &operator<<(std::ostream &os, const Vector3<T> &v) {
    return os << "(" << v.x << ", " << v.y << ", " << v.z << ")";
}

int main() {
    {
        Vector2<int> a(1, 2);
        Vector2<int> b(3, 4);
        Vector2<int> c(0, 0);
        int d = 0;

        std::cout << "Vector2 { x: " << a.x << ", y: " << a.y << " } " << b << "\n";

        c = a + b;
        std::cout << c << "\n";

        c += a;
        std::cout << c << "\n";

        c = a - b;
        std::cout << c << "\n";

        c -= a;
        std::cout << c << "\n";

        d = a * b;
        std::cout << d << "\n";

        c = a * 2;
        std::cout << c << "\n";

        c *= 3;
        std::cout << c << "\n";

        c = -a;
        std::cout << c << "\n";
    }
    {
        Vector3<int> a(1, 2, 3);
        Vector3<int> b(4, 5, 6);
        Vector3<int> c(0, 0, 0);
        int d = 0;

        std::cout << "Vector3 { x: " << a.x << ", y: " << a.y << ", z: " << a.z << " } " << b << "\n";

        c = a + b;
        std::cout << c << "\n";

        c += a;
        std::cout << c << "\n";

        c = a - b;
        std::cout << c << "\n";

        c -= a;
        std::cout << c << "\n";

        d = a * b;
        std::cout << d << "\n";

        c = a * 2;
        std::cout << c << "\n";

        c *= 3;
        std::cout << c << "\n";

        c = a % b;
        std::cout << c << "\n";

        c %= a;
        std::cout << c << "\n";

        c = -a;
        std::cout << c << "\n";
    }

    return 0;
}
