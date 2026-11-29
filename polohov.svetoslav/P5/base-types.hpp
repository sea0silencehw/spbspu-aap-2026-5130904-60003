//
// Created by Светослав Полохов on 29.11.2026.
//

#ifndef SPBSPU_AAP_2026_5130904_60003_BASE_TYPES_HPP
#define SPBSPU_AAP_2026_5130904_60003_BASE_TYPES_HPP
namespace polohov {
struct point_t {
  double x;
  double y;
};

struct rectangle_t {
  double width;
  double height;
  point_t pos;
};
} // namespace polohov
#endif // SPBSPU_AAP_2026_5130904_60003_BASE_TYPES_HPP
