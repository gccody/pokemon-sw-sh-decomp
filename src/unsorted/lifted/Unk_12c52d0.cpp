// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12bda50;
struct Unk_e807f0;
struct Unk_12c52d0_Self_68;
struct Unk_12c52d0_Self_90;
struct Unk_12c52d0_Self {
    u8 _0[0x68];
    Unk_12c52d0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c52d0_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self, field_9c, 0x9c);
struct Unk_12c52d0_Self_90_618 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_90_618, field_58, 0x58);
struct Unk_12c52d0_Result;
struct Unk_12c52d0_Self_68_60_10;
struct Unk_12c52d0_Self_68_60 {
    virtual Unk_12c52d0_Result* vf0();
    u8 _8[0x8];
    Unk_12c52d0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_68_60, field_10, 0x10);
struct Unk_12c52d0_Self_90 {
    u8 _0[0x618];
    Unk_12c52d0_Self_90_618* field_618;
    u8 _620[0x118];
    void* field_738;
    u8 _740[0x20];
    u8 field_760;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_90, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_90, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_90, field_760, 0x760);
struct Unk_12c52d0_Self_68 {
    u8 _0[0x60];
    Unk_12c52d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_68, field_60, 0x60);
struct Unk_12c52d0_Self_68_60_10 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Self_68_60_10, field_10, 0x10);
struct Unk_12c52d0_Result {
    Unk_12c52d0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12c52d0_Result, field_0, 0x0);
struct Unk_242c9a0 {
    static Unk_12c52d0_Result* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_12bd120(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_12beb20(void*, u32);
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_14e1a00(void*, bool);

// 0x71012c52d0
void Unk_12c52d0(void* a0) {
    Unk_12c52d0_Self* self = static_cast<Unk_12c52d0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
        return;
    }
    Unk_eb8a30(self->field_88, 1);
    self->field_7c = 1;
    Unk_12bd120(self->field_90);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, 1);
    Unk_12c52d0_Self_90_618* p0 = self->field_90->field_618;
    p0->field_58 |= 1;
    Unk_12c52d0_Self_68_60* p1 = self->field_68->field_60;
    Unk_12c52d0_Result* r0 = p1->vf0();
    Unk_12c52d0_Result* r1 = Unk_242c9a0::Unk_GetType();
    Unk_12c52d0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_12c52d0_Result* p3 = p2->field_0;
        p2 = p3;
    }
    u32 v0 = p1->field_10->field_10;
    if (self->field_9c != v0) {
        Unk_12beb20(reinterpret_cast<u8*>(p1) - 0x50, v0);
    }
    Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
    Unk_12c52d0_Self_90* p4 = self->field_90;
    if (p4->field_760 == 0) {
        return;
    }
    Unk_14e1a00(p4->field_738, 1);
}
