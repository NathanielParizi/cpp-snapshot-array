#pragma once

#include <algorithm>
#include <stdexcept>
#include <utility>
#include <vector>

namespace practice {

class SnapshotArray {
    using Entry=std::pair<std::size_t,int>;
    std::vector<std::vector<Entry>> history;
    std::size_t next=0;
public:
    explicit SnapshotArray(std::size_t length):history(length) {}
    void set(std::size_t i,int value) {
        auto& h=history.at(i);
        if (!h.empty() && h.back().first==next) h.back().second=value;
        else if (value!=(h.empty()?0:h.back().second)) h.emplace_back(next,value);
    }
    std::size_t snap() { return next++; }
    int get(std::size_t i,std::size_t id) const {
        if (id>=next) throw std::out_of_range("Unknown snapshot");
        const auto& h=history.at(i);
        auto it=std::upper_bound(h.begin(),h.end(),id,[](auto t,const Entry& e){return t<e.first;});
        return it==h.begin()?0:(it-1)->second;
    }
};

} // namespace practice
