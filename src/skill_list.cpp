#include "skill_list.h"
#include <algorithm>
#include <cctype>
#include <utility>
namespace {
std::string normalize(std::string s) { std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return static_cast<char>(std::tolower(c)); }); return s; }
}
SkillList::SkillList(const SkillList& other) { copyFrom(other); }
SkillList& SkillList::operator=(const SkillList& other) { if (this != &other) { clear(); copyFrom(other); } return *this; }
SkillList::SkillList(SkillList&& other) noexcept : head_(other.head_), tail_(other.tail_), size_(other.size_) { other.head_ = other.tail_ = nullptr; other.size_ = 0; }
SkillList& SkillList::operator=(SkillList&& other) noexcept { if (this != &other) { clear(); head_ = other.head_; tail_ = other.tail_; size_ = other.size_; other.head_ = other.tail_ = nullptr; other.size_ = 0; } return *this; }
SkillList::~SkillList() { clear(); }
void SkillList::copyFrom(const SkillList& other) { for (Node* n = other.head_; n; n = n->next) add(n->value); }
void SkillList::add(const std::string& skill) { if (skill.empty() || contains(skill)) return; Node* n = new Node(skill); if (!head_) head_ = tail_ = n; else { tail_->next = n; tail_ = n; } ++size_; }
bool SkillList::contains(const std::string& skill) const { const auto key = normalize(skill); for (Node* n = head_; n; n = n->next) if (normalize(n->value) == key) return true; return false; }
std::vector<std::string> SkillList::values() const { std::vector<std::string> out; for (Node* n = head_; n; n = n->next) out.push_back(n->value); return out; }
void SkillList::clear() noexcept { while (head_) { Node* next = head_->next; delete head_; head_ = next; } tail_ = nullptr; size_ = 0; }
