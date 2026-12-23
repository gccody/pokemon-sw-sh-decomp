// Scope: common
#include <list>
#include <nn/nex/InstanceTable.h>

struct Unk_15e6fd0_Key {
    u64 field_0;
    void* field_8;
    u8 _10[0x58];
    bool field_68;
    u8 _69[0x17];
};
bool Unk_15eae80(void* a0, void* a1);
void Unk_15e9b40(void* self);
u16 Unk_1618110(void* self);
void Unk_15e70a0(void* self, void* a1);
struct Unk_15e6fd0_80 {
    u64 field_0;
    nn::nex::CriticalSection field_88;
    u8 _90[0x40];
    std::list<Unk_15e6fd0_Key> field_d0;

    void Add(Unk_15e6fd0_Key* key);
};
struct Unk_15e6fd0_Self {
    u8 _0[0x80];
    Unk_15e6fd0_80 field_80;
};
inline u16 Unk_GetPort(Unk_15e6fd0_Key& key) {
    if (!key.field_68) {
        Unk_15e9b40(&key);
    }
    return Unk_1618110(key.field_8);
}

inline void Unk_15e6fd0_80::Add(Unk_15e6fd0_Key* key) {
    Unk_ScopedLock lock(field_88);
    auto end = field_d0.end();
    for (auto it = field_d0.begin(); end != it; ++it) {
        if (Unk_15eae80(&*it, key) && Unk_GetPort(*it) == Unk_GetPort(*key)) {
            return;
        }
    }
    Unk_15e70a0(this, key);
}

// 0x71015e6fd0
void Unk_15e6fd0(void* a0, Unk_15e6fd0_Key* key) {
    static_cast<Unk_15e6fd0_Self*>(a0)->field_80.Add(key);
}
