// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7b0780_Self_68;
struct Unk_7b0780_Self_88;
struct Unk_7b0780_Self {
    u64 _0[0xd];
    Unk_7b0780_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_7b0780_Self_88* field_88;
    void* field_90;
    u8 field_98;
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self, field_99, 0x99);
struct Unk_239a418_Type;
struct Unk_7b0780_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    u32* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b0780_Self_68_60, field_48, 0x48);
struct Unk_7b0780_Self_88 {
    u64 _0[0xbd];
    void* field_5e8;
    u8 _5f0[0x220];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b0780_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b0780_Self_88, field_810, 0x810);
struct Unk_7b0780_Self_68 {
    u64 _0[0xc];
    Unk_7b0780_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b0780_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_14eea30(void*);
void Unk_eb8a30(void*, u32);
void Unk_7a33c0(void*);

// 0x71007b0780
void Unk_7b0780(void* a0) {
    Unk_7b0780_Self* self = static_cast<Unk_7b0780_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    self->field_7c = 4;
    Unk_7b0780_Self_68_60* p0 = self->field_68->field_60;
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
    if (*p0->field_48 - 1 > 1 || self->field_99 != 0) {
        if (self->field_98 != 0) {
            self->field_80 = 1;
            Unk_14eea30(self->field_88->field_5e8);
        } else {
            self->field_80 = 0;
            Unk_eb8a30(self->field_90, 1);
            self->field_88->field_810 = static_cast<u32>(-1);
        }
        Unk_7a33c0(*&self->field_88);
        return;
    }
    self->field_7c = 3;
}
