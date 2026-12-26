#pragma once
// The map NEX's sockets keep their connections in (a placeholder name).
#include <algorithm>
#include <utility>
#include <vector>

// A map in a sorted vector.
template <class K, class T>
class Unk_15f1fc0_Map {
public:
    typedef std::pair<K, T> value_type;
    typedef typename std::vector<value_type>::iterator iterator;

    struct Less {
        bool operator()(const value_type& a, const K& b) const { return a.first < b; }
    };

    iterator end() { return m_items.end(); }
    iterator find(const K& key) {
        iterator it = std::lower_bound(m_items.begin(), m_items.end(), key, Less());
        iterator last = m_items.end();
        if (it != last && key < it->first) {
            it = last;
        }
        return it;
    }

private:
    std::vector<value_type> m_items;
};
