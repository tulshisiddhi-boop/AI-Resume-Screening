#include "report_generator.h"
#include <fstream>
#include <stdexcept>
void writeReport(const std::vector<Candidate>& candidates, const std::string& path) { std::ofstream out(path); if (!out) throw std::runtime_error("Could not open report file: " + path); out << "AI-BASED RESUME SCREENING REPORT\n================================\n\n"; for (std::size_t i = 0; i < candidates.size(); ++i) { const auto& c = candidates[i]; out << i + 1 << ". " << c.name << "\nExperience: " << c.experienceYears << " years\nScore: " << c.score << "%\nDecision: " << c.decision << "\nSkills: "; const auto skills = c.skills.values(); for (std::size_t j = 0; j < skills.size(); ++j) out << (j ? ", " : "") << skills[j]; out << "\n\n"; } }
