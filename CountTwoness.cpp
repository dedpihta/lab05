#include "header.hpp"

size_t CountTwoness(const std::vector<Student>& students)
{
    size_t cnt = 0;
    for (const Student& s : students) {
        bool has2 = false;
        for (unsigned r : s.Ratings) {
            if (r == 2) { has2 = true; break; }
        }
        if (has2) cnt++;
    }
    return cnt;
}