#include "header.hpp"

size_t CountExcellent(const std::vector<Student>& students)
{
    size_t cnt = 0;
    for (const Student& s : students) {
        if (s.Ratings.empty()) continue;
        bool all5 = true;
        for (unsigned r : s.Ratings) {
            if (r != 5) { all5 = false; break; }
        }
        if (all5) cnt++;
    }
    return cnt;
}