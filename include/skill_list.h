#pragma once
#include <cstddef>
#include <string>
#include <vector>

class SkillList {
    struct Node { std::string value; Node* next; explicit Node(const std::string& v) : value(v), next(nullptr) {} };
    Node* head_ = nullptr;
    Node* tail_ = nullptr;
    std::size_t size_ = 0;
    void copyFrom(const SkillList& other);
public:
    SkillList() = default;
    SkillList(const SkillList& other);
    SkillList& operator=(const SkillList& other);
    SkillList(SkillList&& other) noexcept;
    SkillList& operator=(SkillList&& other) noexcept;
    ~SkillList();
    void add(const std::string& skill);
    bool contains(const std::string& skill) const;
    std::vector<std::string> values() const;
    std::size_t size() const noexcept { return size_; }
    void clear() noexcept;
};
