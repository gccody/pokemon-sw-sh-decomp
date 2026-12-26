// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_239a418_Type;
struct Unk_7b71c0_Self_68_60_48;
struct Unk_7b71c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b71c0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_68_60, field_48, 0x48);
struct Unk_7b71c0_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7b71c0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b71c0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x48];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_68_60_48, field_68, 0x68);
struct Unk_7b71c0_Self_68;
struct Unk_7b71c0_Self_88;
struct Unk_7b71c0_Self {
    u64 _0[0xd];
    Unk_7b71c0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u32 field_7c;
    u8 _80[0x8];
    Unk_7b71c0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self, field_88, 0x88);
struct Unk_7b71c0_Self_68 {
    u64 _0[0xc];
    Unk_7b71c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_68, field_60, 0x60);
struct Unk_7b71c0_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b71c0_Self_88, field_5d8, 0x5d8);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u16 Unk_762940_call(const Unk_762930*);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb8a30(void*, u32);
extern u8 Unk_1f0df50;

// 0x71007b71c0
void Unk_7b71c0(void* a0) {
    Unk_7b71c0_Self* self = static_cast<Unk_7b71c0_Self*>(a0);
    Unk_7b71c0_Self_88* p0 = self->field_88;
    if (!Unk_eb8c60(reinterpret_cast<u64>(p0))) {
        return;
    }
    Unk_7b71c0_Self_68* p1 = self->field_68;
    Unk_7b71c0_Self_68_60* p2 = p1->field_60;
    Unk_239a418_Type* r0 = p2->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == r1) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    u8* page = reinterpret_cast<u8*>(p2) - 0x50;
    Unk_7b71c0_Self_68_60_48* p5 = *reinterpret_cast<Unk_7b71c0_Self_68_60_48**>(page + 0x98);
    Unk_7b71c0_Self_68_60_48_10* p6 = p5->field_10;
    u32 v0 = p5->field_1c;
    void* r2 = p6->vf10(v0);
    u16 r3 = Unk_762940_call(static_cast<const Unk_762930*>(r2));
    Unk_7b71c0_Self_88* p7 = self->field_88;
    void* p8 = p7->field_5d8;
    u32 v2;
    u32 v3;
    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(p7)) != 0) {
        Unk_1313580(p8, 0, r2);
        u32 v1 = reinterpret_cast<u32*>(&Unk_1f0df50)[r3];
        Unk_1314fd0(p8, 1, v1);
        Unk_7a7ac0(page, 0x2f90dbe06cb6b08b, 0);
        Unk_7b71c0_Self_88* p9 = self->field_88;
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p9), false);
        v2 = 0;
        v3 = 0;
    } else {
        u32 v4 = reinterpret_cast<u32*>(&Unk_1f0df50)[r3];
        p5->field_68 = v4;
        Unk_eb8a30(self->field_88, 1);
        v2 = 9;
        v3 = 7;
    }
    self->field_7c = v3;
    self->field_78 = v2;
}
