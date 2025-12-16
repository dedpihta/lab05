#include "header.hpp"

std::vector<std::string> GroupsId(const std::vector<Student>& students)
{
    std::vector<std::string> ids;

    for (const Student& s : students) {
        bool exists = false;
        for (const std::string& id : ids) {
            if (id == s.GroupId) { exists = true; break; }
        }
        if (!exists) ids.push_back(s.GroupId);
    }

    return ids;
}