//
// Created by Светослав Полохов on 29.11.2026.
//

#ifndef SPBSPU_AAP_2026_5130904_60003_SQUARE_HPP
#define SPBSPU_AAP_2026_5130904_60003_SQUARE_HPP
#include "rectangle.hpp"
namespace polohov {
class Square : public Rectangle {
public:
  Square(const point_t &pos, double side);
};
} // namespace polohov
#endif // SPBSPU_AAP_2026_5130904_60003_SQUARE_HPP
