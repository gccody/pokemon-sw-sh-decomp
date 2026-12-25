// Scope: common
#include <types.h>
struct Unk_23f4660_Name;
struct Unk_98a7e0;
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
struct Unk_23c4ef0_Scene;
struct Unk_a6dd20_Self {
    u64 _0[0xb9];
    Unk_23c4ef0_Scene* field_5c8;
    u8 _5d0[0x1154];
    u32 field_1724;
    u8 _1728[0xb];
    bool field_1733;
    u8 _1734[0xc];
    u64 field_1740;
    u64 field_1748;
};
PKMN_OFFSET_ASSERT(Unk_a6dd20_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Self, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Self, field_1733, 0x1733);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Self, field_1748, 0x1748);
struct Unk_23c4ef0_Scene {
    void Unk_98a820(u32);
};
struct Unk_a6dd20_Local80_20;
struct Unk_a6dd20_Local80 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a6dd20_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80, field_28, 0x28);
struct Unk_a6dd20_Local50 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a6dd20_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local50, field_28, 0x28);
struct Unk_a6dd20_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6dd20_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6dd20_Local80_20, field_48, 0x48);
void Unk_98a7e0_call(const Unk_98a7e0*);
Unk_a6dd20_Local80 Unk_9b2290(const char*);
void Unk_95ae30(void*, const Unk_23f4660_Name*, bool);
extern u32 Unk_1f1d934;

// 0x7100a6dd20
u64 Unk_a6dd20(void* a0) {
    Unk_a6dd20_Self* self = static_cast<Unk_a6dd20_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1704) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x170c) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1714) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x171c) = 0xff;
    self->field_1724 = 0xff;
    self->field_1740 = 0x400000004;
    self->field_1748 = 0x400000004;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x1731) = 0;
    self->field_1733 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16fc) = 0x100000000;
    self->field_5c8->Unk_98a820(Unk_1f1d934);
    Unk_98a7e0_call(reinterpret_cast<const Unk_98a7e0*>(self->field_5c8));
    Unk_a6dd20_Local50 l1;
    Unk_a6dd20_Local80 l0 = Unk_9b2290("bin/battle/waza/sequence/tu001.bseq");
    l1.field_8 = l0.field_8;
    const char* p1 = l0.field_10;
    u64 v0 = l0.field_18;
    Unk_a6dd20_Local80_20* p0 = l0.field_20;
    u32 v1 = l0.field_28;
    l1.field_10 = p1;
    l1.field_18 = v0;
    l0.field_20 = nullptr;
    l1.field_20 = p0;
    l1.field_28 = v1;
    l1.field_0 = l0.field_0;
    l0.field_0 = nullptr;
    Unk_95ae30(self, reinterpret_cast<const Unk_23f4660_Name*>(&l1), false);
    if (l1.field_18 != 0) {
        Unk_Release(l1.field_0);
    }
    Unk_a6dd20_Local80_20* p3 = l1.field_20;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_0 = nullptr;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a6dd20_Local80_20_48*>(&p3->field_48)->vf3();
    l1.field_20 = nullptr;
    return r0;
}
