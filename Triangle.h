#pragma once 

#include<string>
using namespace std;

namespace shapes{
    class Triangle {
        private:
        float base;
        float height;

        public:
        Triangle();
        Triangle(float b, float h);
        ~Triangle();

        void getBase(float b);
        void setHeight(float h);

        float getBase() const;
        float getHeight() const;
    };
}