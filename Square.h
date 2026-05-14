#pragma once

#include<string>

using namespace std;

namespace shapes{
    class Square {
        private:
        float side;

        public:
        Square();
        Square(float s);
        ~Square();

        void setSide(float s);
        float getSide() const;
    };
}