// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb8ea0;
struct Unk_132cb20_Self {
    u8 _0[0x28];
    void* field_28;
    u8 _30[0x58];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x60];
    u64 field_190;
    u8 _198[0x18];
    u8 field_1b0[0x60];
    bool field_210;
};
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_132cb20_Self, field_210, 0x210);
struct Unk_132d490_Self_28_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_132d490_Self_28;
struct Unk_132d490_Self {
    u8 _0[0x28];
    Unk_132d490_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_132d490_Self, field_28, 0x28);
struct Unk_132d490_Self_28_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_132d490_Self_28_5d0, field_60, 0x60);
struct Unk_132d490_Self_28 {
    u8 _0[0x5d0];
    Unk_132d490_Self_28_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_132d490_Self_28, field_5d0, 0x5d0);
bool Unk_eb8c60(u64);
void* Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);

// 0x710132cb20
void* Unk_132cb20(void* a0) {
    Unk_132cb20_Self* self = static_cast<Unk_132cb20_Self*>(a0);
    void* p0 = self->field_28;
    void* p1;
    if (p0 != nullptr && self->field_88 != 0) {
        if (!Unk_eb8c60(reinterpret_cast<u64>(p0))) {
            void* r0 = Unk_eb8e80(reinterpret_cast<u64>(self->field_28));
            if (!(static_cast<u32>(reinterpret_cast<u64>(r0)) & 1)) {
                p1 = r0;
                return p1;
            }
        }
        self->field_210 = true;
        u32 v0 = self->field_8c;
        if (v0 != 1) {
            if (v0 == 0) {
                reinterpret_cast<void (*)(void*)>(self->field_90)(self->field_b0);
            }
        } else {
            u32 l0;
            l0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_28));
            reinterpret_cast<void (*)(void*, void*)>(self->field_190)(self->field_1b0, &l0);
        }
        void* r1 = reinterpret_cast<void* (*)(void*)>(self->field_110)(self->field_130);
        self->field_210 = false;
        self->field_88 = 0;
        p1 = r1;
    } else {
        p1 = p0;
    }
    return p1;
}

// 0x710132d490
void Unk_132d490(void* a0) {
    Unk_132d490_Self* self = static_cast<Unk_132d490_Self*>(a0);
    Unk_eb8a30(self->field_28, 1);
    reinterpret_cast<Unk_132d490_Self_28_5d0_60*>(&self->field_28->field_5d0->field_60)->vf1(0);
}
