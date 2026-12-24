// Scope: common
#include <types.h>
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_eb8ae0_Self_70_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_eb8ae0_Self_70;
struct Unk_eb8ae0_Self {
    u64 _0[0xe];
    Unk_eb8ae0_Self_70* field_70;
    u8 _78[0x558];
    void* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self, field_5d0, 0x5d0);
struct Unk_eb8ae0_Self_70 {
    u64 _0[0xc];
    Unk_eb8ae0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self_70, field_60, 0x60);
struct Unk_eb8ae0_Self_70_60_m8 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb8ae0_Self_70_60_m8, field_10, 0x10);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_14a8240(void*, void*);

// 0x7100eb8ae0
void Unk_eb8ae0(void* a0) {
    Unk_eb8ae0_Self* self = static_cast<Unk_eb8ae0_Self*>(a0);
    void* p0 = self->field_5d0;
    Unk_eb8ae0_Self_70* p1 = self->field_70;
    void* l1;
    if (p1 != nullptr) {
        Unk_eb8ae0_Self_70_60* p2 = p1->field_60;
        if (p2 != nullptr &&
            Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_239bd80::Unk_GetType())) {
            l1 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            reinterpret_cast<void (*)(void*)>(
                (*reinterpret_cast<Unk_eb8ae0_Self_70_60_m8**>(reinterpret_cast<u8*>(p2) - 0x8))
                    ->field_10)(reinterpret_cast<u8*>(p2) - 0x8);
            Unk_14a8240(p0, &l1);
            Unk_Release(l1);
            return;
        }
    }
    l1 = nullptr;
    Unk_14a8240(p0, &l1);
    Unk_Release(l1);
}
