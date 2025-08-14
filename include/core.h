#include"precision.h"

namespace Phyengine{
    class Vector3{
        //used for preformance purely
      real pad;
      
      public:
      // coordinates of vector
        real x;
        real y;
        real z;

        Vector3():x(0),y(0),z(0){}

        Vector3(const real x, const real y, const real z):x(x),y(y),z(z){}

        void invert(){
            x = -x;
            y = -y;
            z = -z;
        }

        // magnitude of vector
        real magnitude() const {
            return real_sqrt(x*x + y*y + z*z);
        }
        
        real sqrmagnitude() const{
            return x*x+y*y+z*z;
        }

        // To normalise a vector
        void normalise(){
            real l = magnitude();
            if(l>0){
                (*this) *= ((real)1)/l;
            }
        }

        // operator overloads //

        // multiplies vector by a scaler
        void operator *=(const real value){
            x *= value;
            y *= value;
            z *= value;
        }

        // returns a copy of vector scaled to a scaler
        Vector3 operator*(const real value){
            return Vector3(x*value, y*value, z*value);
        }

        // vector addition of two vectors
        void operator+=(const Vector3& v){
            x += v.x;
            y += v.y;
            z += v.z;
        }

        Vector3 operator+(const Vector3& v) const {
            return Vector3(x+v.x, y+v.y, z+v.z);
        }


        // vector subtraction of two vectors
        void operator-=(const Vector3& v){
            x-=v.x;
            y-=v.y;
            z-=v.z;
        }

        Vector3 operator-(const Vector3& v) const {
            return Vector3(x-v.x, y-v.y, z-v.z);
        }

        // adding a vector to another scaled vector
        // did this manually, becuse it is more efficent
        // doing this by using functions, creates a tempary object
        void addScaledVector(const Vector3& v, const real value){
            x += v.x * value;
            y += v.y * value;
            z += v.z * value;
        }

        // Component Product
        void componentProductUpdate(const Vector3& v){
            x *= v.x;
            y *= v.y;
            z *= v.z;
        }

        Vector3 componentProduct(const Vector3& v) const {
            return Vector3(x*v.x, y*v.y, z*v.z);
        }

        // dot product
        real dotProduct(const Vector3& v) const {
            return x*v.x + y*v.y + z*v.z;
        }

        real operator*(const Vector3& v) const {
            return x*v.x + y*v.y + z*v.z;
        }

        // Vector product
        Vector3 VectorProduct(const Vector3& v) const {
            return Vector3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x);
        }

        // Updates the vector to its current vector product
        void operator %=(const Vector3& v){
            *this = VectorProduct(v);
        }

        Vector3 operator%(const Vector3& v) const {
            return Vector3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x);
        }
    };
}