// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_e807f0;
struct Unk_239a418_Type;
struct Unk_7ae030_Self_68_60_48;
struct Unk_7ae030_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ae030_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ae030_Self_68_60, field_48, 0x48);
struct Unk_7ae030_Self_68_60_48_10 {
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
struct Unk_7ae030_Self_68;
struct Unk_7ae030_Self_90;
struct Unk_7ae030_Self {
    u64 _0[0xd];
    Unk_7ae030_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    Unk_7ae030_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0;
    u8 _a1[0x3];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_7ae030_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ae030_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ae030_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ae030_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7ae030_Self, field_a4, 0xa4);
struct Unk_7ae030_Self_68 {
    u64 _0[0xc];
    Unk_7ae030_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ae030_Self_68, field_60, 0x60);
struct Unk_7ae030_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ae030_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7ae030_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ae030_Self_68_60_48, field_1c, 0x1c);
struct Unk_7ae030_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ae030_Self_90, field_5d8, 0x5d8);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_1502160_call(u32);
u32 Unk_762930_call(const Unk_762930*);
void Unk_1313580(void*, u32, void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71007ae030
void Unk_7ae030(void* a0) {
    Unk_7ae030_Self* self = static_cast<Unk_7ae030_Self*>(a0);
    if (Unk_1502160_call(self->field_a4)) {
        return;
    }
    Unk_7ae030_Self_68_60* p0 = self->field_68->field_60;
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
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
    void* r2 = p0->field_48->field_10->vf10(p0->field_48->field_1c);
    u32 v0;
    if (self->field_a0 == 0) {
        if (Unk_762930_call(static_cast<const Unk_762930*>(r2)) != 0x320) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
        } else {
            v0 = 6;
            self->field_7c = v0;
        }
        Unk_1313580(self->field_90->field_5d8, 0, r2);
        Unk_7a7ac0(p3, 0x9a798355c714948b, 1);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        return;
    }
    v0 = 5;
    self->field_7c = v0;
    Unk_1313580(self->field_90->field_5d8, 0, r2);
    Unk_7a7ac0(p3, 0x9a798355c714948b, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
}
