#pragma once
#include "skill_list.h"
#include <string>

struct Candidate {
    std::string name;
    int experienceYears = 0;
    SkillList skills;
    double score = 0.0;
    std::string decision = "PENDING";
};
