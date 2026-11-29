//
// Created by Светослав Полохов on 29.11.2026.
//

#ifndef SPBSPU_AAP_2026_5130904_60003_ELLIPSE_HPP
#define SPBSPU_AAP_2026_5130904_60003_ELLIPSE_HPP
#include "shape.hpp"

namespace polohov {
class Ellipse : public Shape {
public:
  Ellipse(const point_t &pos, double radX, double radY);
  double getArea() const override;
  rectangle_t getFrameRect() const override;
  void move(const point_t &pos) override;
  void move(double dx, double dy) override;
  void scale(double factor) override;

private:
  point_t pos;
  double radX;
  double radY;
};
} // namespace polohov
#endif // SPBSPU_AAP_2026_5130904_60003_ELLIPSE_HPP
