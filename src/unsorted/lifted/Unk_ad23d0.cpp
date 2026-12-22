// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c9028;
struct Unk_23c9c78 {
    bool vf18();
};
struct Unk_23c9660 {
    bool vf18();
};
struct Unk_23ccd60 {
    bool vf18();
};
struct Unk_23c9da0 {
    bool vf18();
};
struct Unk_23ca2e0 {
    bool vf18();
};
struct Unk_23ca1a8 {
    bool Unk_add270();
};
struct Unk_ad23d0_Self {
    u64 _0[0x15];
    Unk_23c9c78* field_a8;
    Unk_23c9660* field_b0;
    void* field_b8;
    void* field_c0;
    void* field_c8;
    u8 _d0[0x8];
    Unk_23ccd60* field_d8;
    void* field_e0;
    void* field_e8;
    u8 _f0[0x8];
    Unk_23c9da0* field_f8;
    void* field_100;
    Unk_23ca2e0* field_108;
    void* field_110;
    void* field_118;
    void* field_120;
    void* field_128;
    void* field_130;
    void* field_138;
    Unk_23ca1a8* field_140;
};
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ad23d0_Self, field_140, 0x140);
bool Unk_ad6ea0(void*);
bool Unk_eb6530(void*);
bool Unk_aece80(void*);
bool Unk_ad9140(void*);
bool Unk_ae8c30(void*);
bool Unk_aef9b0(void*);
bool Unk_af1bd0(void*);
bool Unk_adede0(Unk_23c9028*);
bool Unk_aeac90(void*);
bool Unk_adc790(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);

// 0x7100ad23d0
bool Unk_ad23d0(void* a0) {
    Unk_ad23d0_Self* self = static_cast<Unk_ad23d0_Self*>(a0);
    bool r0 = self->field_a8->Unk_23c9c78::vf18();
    s32 v0 = r0 & self->field_b0->Unk_23c9660::vf18();
    s32 v1 = v0 & Unk_ad6ea0(self->field_b8);
    s32 v2 = v1 & !Unk_eb6530(self->field_c0);
    s32 v3 = v2 & Unk_aece80(self->field_c8);
    s32 v4 = v3 & self->field_d8->Unk_23ccd60::vf18();
    s32 v5 = v4 & Unk_ad9140(self->field_e0);
    s32 v6 = v5 & Unk_ae8c30(self->field_e8);
    s32 v7 = v6 & self->field_f8->Unk_23c9da0::vf18();
    s32 v8 = v7 & Unk_aef9b0(self->field_100);
    s32 v9 = v8 & self->field_108->Unk_23ca2e0::vf18();
    s32 v10 = v9 & Unk_af1bd0(self->field_118);
    s32 v11 = v10 & Unk_adede0(static_cast<Unk_23c9028*>(self->field_120));
    s32 v12 = v11 & Unk_aeac90(self->field_128);
    s32 v13 = v12 & Unk_adede0(static_cast<Unk_23c9028*>(self->field_130));
    s32 v14 = v13 & Unk_adc790(self->field_110);
    s32 v15 = v14 & Unk_eb7790(self->field_138);
    s32 v16 = v15 & Unk_eb7830(self->field_138);
    return (v16 & self->field_140->Unk_add270()) != 0;
}
