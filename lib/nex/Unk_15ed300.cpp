// Scope: common
// NEX: what an object keeps for a 16-bit key, in a vector sorted by it (as 0x71015f1fc0).
#include <nn/nex/InstanceTable.h>
#include <types.h>

#include <nn/nex/PseudoGlobalVariable.h>

#include "Unk_15f1fc0_Map.h"

// The end of a stream as a map's key: whose it is, and which one.
struct Unk_15ed300_Key {
    Unk_15ed300_Key() : field_0(0) {}
    Unk_15ed300_Key(u8 a, u8 b) : field_0(a | b << 8) {}
    Unk_15ed300_Key(const Unk_15ed300_Key& other) : field_0(0) { field_0 = other.field_0; }
    Unk_15ed300_Key& operator=(const Unk_15ed300_Key& other) {
        field_0 = other.field_0;
        return *this;
    }
    bool operator<(const Unk_15ed300_Key& other) const { return field_0 < other.field_0; }

    union {
        u16 field_0;
        u8 m_bytes[2];
    };
};

struct Unk_15ed300_Self {
    u8 _0[0x10];
    Unk_15f1fc0_Map<Unk_15ed300_Key, void*> field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ed300_Self, field_10, 0x10);

extern bool Unk_244fa11;  // whether the transport's calls lock the core

// 0x71015ed300
void* Unk_15ed300(void* a0, const u16& key) {
    auto* self = static_cast<Unk_15ed300_Self*>(a0);
    if (Unk_244fa11) {
        Unk_ScopedCoreLock lock;
        auto it = self->field_10.find(reinterpret_cast<const Unk_15ed300_Key&>(key));
        if (it != self->field_10.end()) {
            return it->second;
        }
        return nullptr;
    }
    auto it = self->field_10.find(reinterpret_cast<const Unk_15ed300_Key&>(key));
    if (it != self->field_10.end()) {
        return it->second;
    }
    return nullptr;
}

inline void* Unk_Find(void* self, const Unk_15ed300_Key& key) {
    return Unk_15ed300(self, reinterpret_cast<const u16&>(key));
}

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x140];
    u32 field_140;
    u8 _144[4];
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// Forgets the end.
// 0x71015ece10
bool Unk_15ece10(void* a0, u32 a1, u8 a2) {
    auto* self = static_cast<Unk_15ed300_Self*>(a0);
    Unk_ScopedCoreLock lock;
    Unk_15ed300_Key key;
    key.m_bytes[0] = a1;
    key.m_bytes[1] = a2;
    if (Unk_Find(self, key) == nullptr) {
        return false;
    }
    auto it = self->field_10.find(key);
    if (self->field_10.end() != it) {
        self->field_10.erase(it);
    }
    return true;
}

struct Unk_15ed0b0_Arg1 {
    u64 field_0;
    u32 field_8;  // the kind of stream
};

// Keeps an end under its number, or under the highest free one for 0.
// 0x71015ed0b0
bool Unk_15ed0b0(void* a0, void* a1, u32 a2, void* a3) {
    auto* self = static_cast<Unk_15ed300_Self*>(a0);
    auto* end = static_cast<Unk_15ed0b0_Arg1*>(a1);
    auto* out = static_cast<u8*>(a3);
    u8 number = a2;
    Unk_ScopedCoreLock lock;
    Unk_15ed300_Key key;
    Unk_27f3b38_t& settings = Unk_GetValue(Unk_27f3b38[end->field_8]);
    if (number == 0) {
        const u32 kind = settings.field_140;
        key = Unk_15ed300_Key();
        number = kind == 0 ? 0x10 : 0x20;
        do {
            --number;
            if (number == 0) {
                return false;
            }
            key = Unk_15ed300_Key(end->field_8, number);
        } while (Unk_Find(self, key) != nullptr);
    } else {
        key = Unk_15ed300_Key(end->field_8, number);
    }
    if (Unk_Find(self, key) != nullptr) {
        return false;
    }
    self->field_10.insert(std::pair<Unk_15ed300_Key, void*>(key, end));
    if (out != nullptr) {
        *out = number;
    }
    return true;
}
