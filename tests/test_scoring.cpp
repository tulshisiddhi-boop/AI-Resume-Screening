#include "scoring_engine.h"
#include <cassert>
int main() {
    Candidate c; c.name = "Test Candidate"; c.experienceYears = 1;
    for (const auto& s : {"C++", "Python", "SQL", "Git", "Machine Learning"}) c.skills.add(s);
    const std::vector<std::string> required = {"C++", "Python", "SQL", "Git", "Machine Learning"};
    const auto result = evaluateCandidate(c, required);
    assert(result.score == 100.0);
    assert(result.decision == "SHORTLISTED");
    c.skills = SkillList(); c.skills.add("C++");
    const auto partial = evaluateCandidate(c, required);
    assert(partial.score < 100.0);
    return 0;
}
