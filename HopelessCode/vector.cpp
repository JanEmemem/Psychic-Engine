#include <cmath>

namespace vectors {

    //  3-dimensional vector
    class Vector3 {
    public:
        float x;
        float y;
        float z;

    private:
        //  padding to ensure 4-word aligment
        float pad;
        /*
            This isn’t
            part of the mathematics of vectors and is there purely for performance. On
            many machines four floating-point values sit more cleanly in memory than
            three (memory is optimized for sets of four words), so noticeable speed-ups
            can be achieved by adding this padding.
        */

    public:


        //  default values - zero vector
        Vector3() : x(0), y(0), z(0) {}

        //  vector constructor with parameters
        Vector3(const float x, const float y, const float z) : x(x), y(y), z(z) {}

        //  vector flip function
        void invert() {
            x = -x;
            y = -y;
            z = -z;
        }

        //  return the magnitude / distance of vector
        float magnitude() const {
            return sqrtf(x*x + y*y + z*z);
        }

        //  magnitude but squared
        float squareMagnitude() const {
            return x*x + y*y + z*z;
        }

        //  normalize vector to 1 unit lenght
        void normalize() {
            float l = magnitude();
            if (l > 0)
                (*this) *= ((float)1)/l;
        }



        //////////////////////////////
        //  OPERATORS
        //

        //  multiply this vector by scalar
        void operator*=(const float value) {
            x *= value;
            y *= value;
            z *= value;
        }

        //  multiply vectors
        Vector3 operator*(const float value) const {
            return Vector3(x*value, y*value, z*value);
        }



        //  add this vector to other
        //  & - reference
        void operator+=(const Vector3& v) {
            x += v.x;
            y += v.y;
            z += v.z;
        }

        //  add vectors
        Vector3 operator+(const Vector3& v) const {
            return Vector3(x+v.x, y+v.y, z+v.z);
        }



        //  substract vector from this
        void operator-=(const Vector3& v) {
            x -= v.x;
            y -= v.y;
            z -= v.z;
        }

        //  substract vectors
        Vector3 operator-(const Vector3& v) const {
            return Vector3(x-v.x, y-v.y, z-v.z);
        }



        //  adds vector scaled by amount
        void addScaledVector(const Vector3& vector, float scale) {
            x += vector.x * scale;
            y += vector.y * scale;
            z += vector.z * scale;
        }



        //  component product
        void componentProductUpdate(const Vector3& vector) {
            x *= vector.x;
            y *= vector.y;
            z *= vector.z;
        }

        Vector3 componentProduct(const Vector3& vector) const {
            return Vector3(x*vector.x, y*vector.y, z*vector.z);
        }



        //  scalar / dot product
        float dotProduct(const Vector3& vector) const {
            return x*vector.x + y*vector.y + z*vector.z;
        }

        float operator*(const Vector3& vector) const {
            return x*vector.x + y*vector.y + z*vector.z;
        }



        //  vector / cross product
        Vector3 crossProduct(const Vector3& vector) const {
            return Vector3(
                y*vector.z - z*vector.y,
                z*vector.x - x*vector.z,
                x*vector.y - y*vector.x);
        }

        void operator%=(const Vector3& vector) {
            *this = crossProduct(vector);
        }

        Vector3 operator%(const Vector3& vector) const {
            return Vector3(
                y*vector.z - z*vector.y,
                z*vector.x - x*vector.z,
                x*vector.y - y*vector.x);
        }

        //  page 58
    };
}


#include <iostream>
using namespace std;
int main()
{
    cout << "Hello World!" << endl;
    return 0;
}