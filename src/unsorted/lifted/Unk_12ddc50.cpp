// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_239a418_Type;
struct Unk_12ddc50_Self_68_60_10;
struct Unk_12ddc50_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12ddc50_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self_68_60, field_10, 0x10);
struct Unk_12ddc50_Self_68;
struct Unk_12ddc50_Self {
    u64 _0[0xd];
    Unk_12ddc50_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self, field_98, 0x98);
struct Unk_12ddc50_Self_68_60_10 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self_68_60_10, field_c, 0xc);
struct Unk_12ddc50_Self_68 {
    u64 _0[0xc];
    Unk_12ddc50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ddc50_Self_68, field_60, 0x60);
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

// 0x71012ddc50
void Unk_12ddc50(void* a0) {
    Unk_12ddc50_Self* self = static_cast<Unk_12ddc50_Self*>(a0);
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_98))) {
        return;
    }
    Unk_12ddc50_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    void* p3 = self->field_98;
    Unk_12ddc50_Self_68_60_10* p4 = p0->field_10;
    u32 r2 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(p3));
    if (r2 != 2) {
        u32 v0;
        if (r2 == 0) {
            v0 = 3;
            p4->field_c = v0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000006;
            return;
        }
        if (r2 != 1) {
            return;
        }
        v0 = 4;
        p4->field_c = v0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000006;
        return;
    }
    self->field_7c = 1;
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
}
