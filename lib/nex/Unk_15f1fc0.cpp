// Scope: common
//
// The connections of NEX's socket transport (N2nn3nex15SocketTransportE), in a
// vector sorted by key, and what's done with the one of a key.
#include "Unk_15f1fc0.h"

#include <algorithm>
#include <utility>
#include <vector>

#include <nn/nex/InstanceTable.h>

inline bool operator<(const Unk_15f1fc0_Key& a, const Unk_15f1fc0_Key& b) {
    if (a.field_4 == b.field_4) {
        return a.field_0 < b.field_0;
    }
    return a.field_4 < b.field_4;
}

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

struct Unk_15f1fc0_Self {
    u8 _0[0x2c8];
    Unk_15f1fc0_Map<Unk_15f1fc0_Key, void*> field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_15f1fc0_Self, field_2c8, 0x2c8);

struct Unk_15f33f0_Connection {
    u8 _0[0xc0];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15f33f0_Connection, field_c0, 0xc0);

extern bool Unk_244fa11;  // whether the transport's calls lock the core

bool Unk_15f3ad0(void* self, void* connection, void* data, void* from);
void Unk_161d050(void* connection, void* a1);
void Unk_161d4f0(void* connection, void* a1);

// 0x71015f1fc0
void* Unk_15f1fc0(void* a0, Unk_15f1fc0_Key key) {
    Unk_15f1fc0_Self* self = static_cast<Unk_15f1fc0_Self*>(a0);
    if (Unk_244fa11) {
        Unk_ScopedCoreLock lock;
        auto it = self->field_2c8.find(key);
        if (it != self->field_2c8.end()) {
            return it->second;
        }
        return nullptr;
    }
    auto it = self->field_2c8.find(key);
    if (it != self->field_2c8.end()) {
        return it->second;
    }
    return nullptr;
}

// 0x71015f2710
bool Unk_15f2710(void* self, u32 id, u16 type, void* a3) {
    Unk_ScopedCoreLock lock;
    void* connection = Unk_15f1fc0(self, Unk_15f1fc0_Key(id, type));
    if (connection == nullptr) {
        return false;
    }
    Unk_161d050(connection, a3);
    return true;
}

// 0x71015f2830
bool Unk_15f2830(void* self, u32 id, u16 type, void* a3) {
    Unk_ScopedCoreLock lock;
    void* connection = Unk_15f1fc0(self, Unk_15f1fc0_Key(id, type));
    if (connection == nullptr) {
        return false;
    }
    Unk_161d4f0(connection, a3);
    return true;
}

// The state of a connection, 1 when there's none.
// 0x71015f33f0
u32 Unk_15f33f0(void* self, u32 id, u16 type) {
    Unk_ScopedCoreLock lock;
    void* connection = Unk_15f1fc0(self, Unk_15f1fc0_Key(id, type));
    if (connection == nullptr) {
        return 1;
    }
    u32 state = static_cast<Unk_15f33f0_Connection*>(connection)->field_c0;
    return state < 7 ? state : 1;
}

// 0x71015f3cd0
void Unk_15f3cd0(void* self, u32 id, u16 type, void* data, void* from) {
    void* connection = Unk_15f1fc0(self, Unk_15f1fc0_Key(id, type));
    if (connection != nullptr) {
        Unk_15f3ad0(self, connection, data, from);
    }
}
