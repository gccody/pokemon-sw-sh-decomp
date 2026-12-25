// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qList.h>
#include <list>

struct Unk_15e73c0_Key {
    virtual ~Unk_15e73c0_Key();
    void* field_8;
    u8 _10[0x58];
    bool field_68;
    u8 _69[0x17];
};
bool Unk_15eae80(void* a0, void* a1);
void Unk_15e9b40(void* self);
u16 Unk_1618110(void* self);
void Unk_15e9900(void* self, void* a1);
struct Unk_15e73c0_Self {
    u8 _0[0x88];
    nn::nex::CriticalSection field_88;
    u8 _90[0x40];
    std::list<Unk_15e73c0_Key, nn::nex::MemAllocator<Unk_15e73c0_Key>> field_d0;
};
inline u16 Unk_GetPort(Unk_15e73c0_Key& key) {
    if (!key.field_68) {
        Unk_15e9b40(&key);
    }
    return Unk_1618110(key.field_8);
}

// Forgets an address.
// 0x71015e71a0
bool Unk_15e71a0(void* a0, void* a1) {
    Unk_15e73c0_Self* self = static_cast<Unk_15e73c0_Self*>(a0);
    Unk_15e73c0_Key* key = static_cast<Unk_15e73c0_Key*>(a1);
    Unk_ScopedLock lock(self->field_88);
    bool found = false;
    for (auto it = self->field_d0.begin(); self->field_d0.end() != it;) {
        if (Unk_15eae80(&*it, key) && Unk_GetPort(*it) == Unk_GetPort(*key)) {
            it = self->field_d0.erase(it);
            found = true;
        } else {
            ++it;
        }
    }
    return found;
}

// 0x71015e73c0
bool Unk_15e73c0(void* a0, void* a1, void* a2) {
    Unk_15e73c0_Self* self = static_cast<Unk_15e73c0_Self*>(a0);
    Unk_15e73c0_Key* key = static_cast<Unk_15e73c0_Key*>(a1);
    Unk_ScopedLock lock(self->field_88);
    bool found = false;
    auto end = self->field_d0.end();
    for (auto it = self->field_d0.begin(); end != it; ++it) {
        if (Unk_15eae80(&*it, key) && Unk_GetPort(*it) == Unk_GetPort(*key)) {
            Unk_15e9900(&*it, a2);
            found = true;
            break;
        }
    }
    return found;
}
