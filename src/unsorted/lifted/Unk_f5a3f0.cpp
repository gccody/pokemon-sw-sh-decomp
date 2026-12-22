// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b580;
struct Unk_24ba4e0_Data_0_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432c78 {
    void Unk_137c9c0(s32, u32, bool);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432c78, field_48, 0x48);
struct Unk_f5a3f0_Self {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x7b];
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    u32 field_cc;
    u32 field_d0;
    u32 field_d4;
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f5a3f0_Self, field_e4, 0xe4);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x28];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
u8 Unk_136b580_getField105(const Unk_136b580*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f5a3f0
void Unk_f5a3f0(void* a0) {
    Unk_f5a3f0_Self* self = static_cast<Unk_f5a3f0_Self*>(a0);
    if (self->field_c != 4) {
        return;
    }
    Unk_2432c78* p0 = Unk_24ba4e0->field_218;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    if (Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p1)) != 0) {
        u32 v0 = self->field_bc;
        if (v0 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_b8, v0, true);
        }
        u32 v1 = self->field_c4;
        if (v1 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_c0, v1, true);
        }
        u32 v2 = self->field_cc;
        if (v2 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_c8, v2, true);
        }
        u32 v3 = self->field_d4;
        if (v3 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_d0, v3, true);
        }
        u32 v4 = self->field_dc;
        if (v4 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_d8, v4, true);
        }
        u32 v5 = self->field_e4;
        if (v5 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_e0, v5, true);
        }
    } else {
        u32 v6 = self->field_8c;
        if (v6 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_88, v6, true);
        }
        u32 v7 = self->field_94;
        if (v7 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_90, v7, true);
        }
        u32 v8 = self->field_9c;
        if (v8 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_98, v8, true);
        }
        u32 v9 = self->field_a4;
        if (v9 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_a0, v9, true);
        }
        u32 v10 = self->field_ac;
        if (v10 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_a8, v10, true);
        }
        u32 v11 = self->field_b4;
        if (v11 != static_cast<u32>(-1)) {
            p0->Unk_137c9c0(self->field_b0, v11, true);
        }
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p0->field_48)->vf3();
}
