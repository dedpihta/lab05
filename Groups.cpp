#include "header.hpp"

std::vector<Group> Groups(const std::vector<Student>& students)
{
    std::vector<Group> groups;

    for (const Student& s : students) {
        int idx = -1;
        for (int i = 0; i < (int)groups.size(); i++) {
            if (groups[i].Id == s.GroupId) { idx = i; break; }
        }

        if (idx == -1) {
            Group g;
            g.Id = s.GroupId;
            g.Students.push_back(s);
            groups.push_back(g);
        } else {
            groups[idx].Students.push_back(s);
        }
    }

    return groups;
}