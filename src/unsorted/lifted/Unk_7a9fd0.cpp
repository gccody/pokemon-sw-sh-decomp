// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7a9fd0_Self_60;
struct Unk_7a9fd0_Self_2b0;
struct Unk_7a9fd0_Self {
    u8 _0[0x60];
    Unk_7a9fd0_Self_60* field_60;
    u8 _68[0x248];
    Unk_7a9fd0_Self_2b0* field_2b0;
    u8 _2b8[0x38c];
    u32 field_644;
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self, field_644, 0x644);
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self, field_648, 0x648);
struct Unk_7a9fd0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9fd0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9fd0_Local48_0;
struct Unk_7a9fd0_Local48 {
    Unk_7a9fd0_Local48() {}
    Unk_7a9fd0_Local48(const Unk_7a9fd0_Local48&);
    Unk_7a9fd0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Local48, field_0, 0x0);
struct Unk_7a9fd0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9fd0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9fd0_Self_60 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self_60, field_b0, 0xb0);
struct Unk_7a9fd0_Local50_0;
struct Unk_7a9fd0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_7a9fd0_Local50_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Local48_0, field_60, 0x60);
struct Unk_7a9fd0_Self_2b0_2e0;
struct Unk_7a9fd0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_7a9fd0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self_2b0, field_2e0, 0x2e0);
struct Unk_7a9fd0_Local50_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Local50_0, field_48, 0x48);
struct Unk_7a9fd0_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a9fd0_Self_2b0_2e0, field_48, 0x48);
Unk_7a9fd0_Local48 Unk_e7eb10(u64, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7a9e70(void*, u64, u64, void*, u32);

// 0x71007a9fd0
void Unk_7a9fd0(u64 a0, u32 a1, u32 a2) {
    reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_648 = a1;
    reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_644 = a2;
    if (a2 == 0) {
        reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_648 = 0;
    }
    Unk_7a9fd0_Local48 l0 =
        Unk_e7eb10(reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_60->field_b0, 0);
    Unk_7a9fd0_Local50_0* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Local50_0_48*>(&p0->field_48)->vf2();
    }
    Unk_7a9fd0_Local48_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Local48_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_7a9fd0_Self_2b0* p2 = reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_7a9fd0_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_7a9fd0_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_1315b90(p3, 0, reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_648, 8, 0, 1);
    u32 v0 = reinterpret_cast<Unk_7a9fd0_Self*>(a0)->field_648;
    Unk_7a9fd0_Local50_0* l1;
    l1 = p0;
    u64 v1 = v0 == 0 ? 0x5da571220eaf9882 : 0x5da578220eafa467;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Local50_0_48*>(&p0->field_48)->vf2();
        Unk_7a9e70(reinterpret_cast<void*>(a0), v1, 0xe3bf6556fb33c43, &l1, 0);
        reinterpret_cast<Unk_7a9fd0_Local50_0_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    } else {
        Unk_7a9e70(reinterpret_cast<void*>(a0), v1, 0xe3bf6556fb33c43, &l1, 0);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7a9fd0_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7a9fd0_Local50_0_48*>(&p0->field_48)->vf3();
}
