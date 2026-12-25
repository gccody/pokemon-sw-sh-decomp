// Scope: common
#include <types.h>
struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_239a418_Type;
struct Unk_12dee30_Self_68_60_10;
struct Unk_12dee30_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12dee30_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12dee30_Self_68_60, field_10, 0x10);
struct Unk_12dee30_Self_68;
struct Unk_12dee30_Self {
    u64 _0[0xd];
    Unk_12dee30_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x20];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12dee30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dee30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dee30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dee30_Self, field_a8, 0xa8);
struct Unk_12dee30_Self_68_60_10 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12dee30_Self_68_60_10, field_c, 0xc);
struct Unk_12dee30_Self_68 {
    u64 _0[0xc];
    Unk_12dee30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dee30_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012dee30
void Unk_12dee30(void* a0) {
    Unk_12dee30_Self* self = static_cast<Unk_12dee30_Self*>(a0);
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    Unk_12dee30_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r1 = p0->vf0();
    Unk_239a418_Type* r2 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p1 = r1;
    for (;;) {
        if (p1 == r2) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_12dee30_Self_68_60_10* p3 = p0->field_10;
    switch (r0) {
        case 0:
            p3->field_c = 3;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = 0x500000006;
            break;
        case 1:
            p3->field_c = 4;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = 0x500000006;
            break;
        case 2:
            self->field_78 = 1;
            Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_80), false);
            break;
    }
}
