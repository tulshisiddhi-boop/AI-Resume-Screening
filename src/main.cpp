#include "candidate.h"
#include "candidate_queue.h"
#include "history_stack.h"
#include "report_generator.h"
#include "scoring_engine.h"
#include "searching.h"
#include "sorting.h"
#include <iostream>
#include <vector>

int main() {
    const std::vector<std::string> required = {"C++", "Python", "SQL", "Git", "Machine Learning"};
    std::vector<Candidate> candidates;
    Candidate a; a.name = "Aisha Sharma"; a.experienceYears = 3; for (const auto& s : {"C++", "Python", "SQL", "Git", "Machine Learning"}) a.skills.add(s); candidates.push_back(a);
    Candidate b; b.name = "Daniel Cruz"; b.experienceYears = 1; for (const auto& s : {"C++", "SQL", "Git"}) b.skills.add(s); candidates.push_back(b);
    Candidate c; c.name = "Priya Nair"; c.experienceYears = 5; for (const auto& s : {"Python", "SQL", "Git", "Machine Learning"}) c.skills.add(s); candidates.push_back(c);

    CandidateQueue queue(10); HistoryStack history(50);
    for (auto& candidate : candidates) queue.enqueue(candidate);
    Candidate current;
    while (queue.dequeue(current)) {
        history.push(current);
        const auto result = evaluateCandidate(current, required);
        current.score = result.score; current.decision = result.decision;
        const int index = findCandidateByName(candidates, current.name);
        if (index >= 0) candidates[static_cast<std::size_t>(index)] = current;
    }
    sortCandidatesByScore(candidates);
    std::cout << "AI-BASED RESUME SCREENING\n=========================\n";
    for (std::size_t i = 0; i < candidates.size(); ++i) std::cout << i + 1 << ". " << candidates[i].name << " - " << candidates[i].score << "% - " << candidates[i].decision << '\n';
    try { writeReport(candidates, "resume_report.txt"); std::cout << "\nReport saved to resume_report.txt\n"; }
    catch (const std::exception& e) { std::cerr << "Report error: " << e.what() << '\n'; return 1; }
    return 0;
}
