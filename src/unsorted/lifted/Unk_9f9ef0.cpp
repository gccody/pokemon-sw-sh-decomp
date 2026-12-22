// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_9f9ef0_Local60_20;
struct Unk_9f9ef0_Local60 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9f9ef0_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60, field_28, 0x28);
struct Unk_9f9ef0_Local90_20;
struct Unk_9f9ef0_Local90 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9f9ef0_Local90_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90, field_28, 0x28);
struct Unk_9f9ef0_Local90_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f9ef0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9f9ef0_Self_8 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x428];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Self_8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Self_8, field_508, 0x508);
struct Unk_9f9ef0_Self {
    u64 _0[0x1];
    Unk_9f9ef0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Self, field_8, 0x8);
struct Unk_9f9ef0_Local90_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local90_20, field_48, 0x48);
struct Unk_9f9ef0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9f9ef0_Local60_20, field_48, 0x48);
void Unk_140bd70(u64, void*, bool);
void Unk_c1e8f0(void*, u64, void*, u32);

// 0x71009f9ef0
u64 Unk_9f9ef0(void* a0, u64 a1) {
    Unk_9f9ef0_Self* self = static_cast<Unk_9f9ef0_Self*>(a0);
    Unk_9f9ef0_Local60 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    l0.field_28 = 0;
    Unk_9f9ef0_Local90 l1;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    l1.field_20 = nullptr;
    l1.field_28 = 0;
    Unk_140bd70(a1, &l0, true);
    Unk_140bd70(a1, &l1, true);
    Unk_9f9ef0_Self_8* p0 = self->field_8;
    void* p1 = p0->field_d8;
    Unk_c1e8f0(p0->field_508, reinterpret_cast<u64>(&l0), p1, 3);
    Unk_c1e8f0(self->field_8->field_508, reinterpret_cast<u64>(&l1), p1, 4);
    if (l1.field_18 != 0) {
        Unk_Release(l1.field_0);
    }
    Unk_9f9ef0_Local90_20* p2 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_9f9ef0_Local90_20_48*>(&p2->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    if (l0.field_18 != 0) {
        Unk_Release(l0.field_0);
    }
    Unk_9f9ef0_Local60_20* p3 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9f9ef0_Local60_20_48*>(&p3->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
