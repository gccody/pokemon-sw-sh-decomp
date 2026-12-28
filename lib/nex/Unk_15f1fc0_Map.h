#pragma once
// The map NEX's sockets keep their connections in (a placeholder name).
#include <algorithm>
#include <utility>
#include <vector>

#include <nn/nex/MemAllocator.h>

// A map in a sorted vector.
template <class K, class T>
class Unk_15f1fc0_Map {
public:
    typedef std::pair<K, T> value_type;
    typedef std::vector<value_type, nn::nex::MemAllocator<value_type>> container_type;
    typedef typename container_type::iterator iterator;

    struct Less {
        bool operator()(const value_type& a, const K& b) const { return a.first < b; }
    };

    Unk_15f1fc0_Map() {}
    explicit Unk_15f1fc0_Map(size_t capacity) { m_items.reserve(capacity); }

    iterator begin() { return m_items.begin(); }
    iterator end() { return m_items.end(); }
    iterator find(const K& key) {
        iterator it = std::lower_bound(m_items.begin(), m_items.end(), key, Less());
        iterator last = m_items.end();
        if (it != last && key < it->first) {
            it = last;
        }
        return it;
    }
    // Adds what isn't there yet.
    bool insert(const value_type& value) {
        iterator it = std::lower_bound(m_items.begin(), m_items.end(), value.first, Less());
        if (it == m_items.end() || value.first < it->first) {
            m_items.insert(it, value);
            return true;
        }
        return false;
    }
    void erase(iterator it) { m_items.erase(it); }
    void erase(const K& key) {
        iterator it = find(key);
        if (it != m_items.end()) {
            m_items.erase(it);
        }
    }

private:
    container_type m_items;
};
