#include "SortedVectorDict.hpp"

namespace {
    std::size_t lower_pos(const std::vector<int>& a, int key) {
        std::size_t lo = 0, hi = a.size();
        while (lo < hi) {
            std::size_t mid = lo + ((hi - lo) >> 1);
            if (a[mid] < key) lo = mid + 1;
            else              hi = mid;
        }
        return lo;
    }
}

void SortedVectorDict::insert(int key) {
    const std::size_t idx = lower_pos(data, key);
    data.insert(data.begin() + static_cast<std::ptrdiff_t>(idx), key);
}

std::size_t SortedVectorDict::lookup_idx(int key) const {
    const std::size_t idx = lower_pos(data, key);
    if (idx < data.size() && data[idx] == key) return idx; 
    return data.size();                                    
}

bool SortedVectorDict::lookup(int key) const {
    return lookup_idx(key) != data.size();
}

void SortedVectorDict::remove(int key) {
    const std::size_t idx = lower_pos(data, key);
    if (idx < data.size() && data[idx] == key) {
        data.erase(data.begin() + static_cast<std::ptrdiff_t>(idx));
    }
}
