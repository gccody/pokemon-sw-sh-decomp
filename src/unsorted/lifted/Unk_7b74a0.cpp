// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_765dd0;
struct Unk_e807f0;
struct Unk_239a418_Type;
struct Unk_7b74a0_Self_68_60_48;
struct Unk_7b74a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b74a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self_68_60, field_48, 0x48);
struct Unk_7b74a0_Local38_0;
struct Unk_7b74a0_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_7b74a0_Local38_0* vf10(u32);
};
struct Unk_7b74a0_Local60_18;
struct Unk_7b74a0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_7b74a0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local60, field_18, 0x18);
struct Unk_7b74a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b74a0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b74a0_Self_68;
struct Unk_7b74a0_Self_88;
struct Unk_7b74a0_Self {
    u64 _0[0xd];
    Unk_7b74a0_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 _80[0x8];
    Unk_7b74a0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self, field_88, 0x88);
struct Unk_7b74a0_Self_68 {
    u64 _0[0xc];
    Unk_7b74a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self_68, field_60, 0x60);
struct Unk_7b74a0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b74a0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self_68_60_48, field_1c, 0x1c);
struct Unk_7b74a0_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Self_88, field_5d8, 0x5d8);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7b74a0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local38_0, field_48, 0x48);
struct Unk_7b74a0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b74a0_Local60_18, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u8 Unk_765de0(void*);
u16 Unk_762940_call(const Unk_762930*);
void Unk_768c60(void*, u8);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
void Unk_12fafe0(void*, u32, void*);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71007b74a0
bool Unk_7b74a0(void* a0) {
    Unk_7b74a0_Self* self = static_cast<Unk_7b74a0_Self*>(a0);
    Unk_7b74a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7b74a0_Self_68_60_48* p3 = p0->field_48;
    Unk_7b74a0_Local38_0* r2 = p3->field_10->vf10(p3->field_1c);
    u8 r3 = Unk_765de0(r2);
    if (static_cast<bool>(Unk_762940_call(reinterpret_cast<const Unk_762930*>(r2)))
            ? r3 == 4
            : static_cast<bool>(r3)) {
        return false;
    }
    Unk_768c60(r2, r3);
    u32 r4 = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(r2), r3);
    Unk_7b74a0_Local38_0* l1;
    Unk_7b74a0_Local60 l0;
    l0.field_0 = 0xea89adefc6ba7fa7;
    l0.field_8 = "LEARN_SKILL";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    l1 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_7b74a0_Local38_0_48*>(&r2->field_48)->vf2();
    }
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
    Unk_12fafe0(&l0, r4, &l1);
    Unk_7b74a0_Local38_0* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7b74a0_Local38_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_7b74a0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7b74a0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p7 = self->field_88->field_5d8;
    Unk_1313580(p7, 0, r2);
    Unk_1314fd0(p7, 1, r4);
    Unk_7a7ac0(p4, 0x2f90d8e06cb6ab72, 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    self->field_78 = 0;
    return true;
}
