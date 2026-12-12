#include "history_stack.h"
bool HistoryStack::push(const Candidate& c) { if (entries_.size() >= capacity_) return false; entries_.push_back(c); return true; }
bool HistoryStack::undo(Candidate& c) { if (empty()) return false; c = entries_.back(); entries_.pop_back(); return true; }
