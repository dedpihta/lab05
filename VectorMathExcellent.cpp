#include "header.hpp"

std::vector<Student> VectorMathExcellent(const std::vector<Student>& students)
{
    std::vector<Student> out;

    for (const Student& s : students) {
        bool ok = false;

        size_t n = s.Subjects.size();
        if (s.Ratings.size() < n) n = s.Ratings.size(); // на всякий случай

        for (size_t i = 0; i < n; i++) {
            if (s.Subjects[i] == "Math" && s.Ratings[i] == 5) {
                ok = true;
                break;
            }
        }

        if (ok) out.push_back(s);
    }

    return out;
}