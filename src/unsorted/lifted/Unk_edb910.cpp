// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>

template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_edb910_S0;
struct Unk_edb910_Self {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_edb910_Self, field_60, 0x60);
struct Unk_edb9f0_S0;
struct Unk_edb9f0_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_edb9f0_Self, field_40, 0x40);
struct Unk_edbad0_S0;
struct Unk_edbad0_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_edbad0_Self, field_20, 0x20);
void* Unk_edf140(void*, void*);
void* Unk_edf300(void*, void*);
void* Unk_edf4c0(void*, void*);

// 0x7100edb910
void* Unk_edb910(void* a0, void* a1) {
    Unk_edb910_Self* self = static_cast<Unk_edb910_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_60;
    if (p0 != nullptr) {
        Unk_edb910_S0* p1 = Unk_FindNode<Unk_edb910_S0, u64>(p0, *p1_);
        if (p1 != nullptr) {
            return Unk_edf140(p0, p1);
        }
        return p0;
    }
    return p0;
}

// 0x7100edb9f0
void* Unk_edb9f0(void* a0, void* a1) {
    Unk_edb9f0_Self* self = static_cast<Unk_edb9f0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    if (p0 != nullptr) {
        Unk_edb9f0_S0* p1 = Unk_FindNode<Unk_edb9f0_S0, u64>(p0, *p1_);
        if (p1 != nullptr) {
            return Unk_edf300(p0, p1);
        }
        return p0;
    }
    return p0;
}

// 0x7100edbad0
void* Unk_edbad0(void* a0, void* a1) {
    Unk_edbad0_Self* self = static_cast<Unk_edbad0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_20;
    if (p0 != nullptr) {
        Unk_edbad0_S0* p1 = Unk_FindNode<Unk_edbad0_S0, u64>(p0, *p1_);
        if (p1 != nullptr) {
            return Unk_edf4c0(p0, p1);
        }
        return p0;
    }
    return p0;
}
