#include "header.hpp"
#include <algorithm>

static float Avg(const Student& s)
{
    if (s.Ratings.empty()) return 0.0f;
    unsigned long long sum = 0;
    for (unsigned r : s.Ratings) sum += r;
    return (float)sum / (float)s.Ratings.size();
}

void SortByRating(std::vector<Student>& students)
{
    std::sort(students.begin(), students.end(),
              [](const Student& a, const Student& b) {
                  float aa = Avg(a);
                  float bb = Avg(b);
                  if (aa != bb) return aa > bb;
                  return a.Name < b.Name;
              });
}