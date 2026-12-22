// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d86d10_Self {
    u64 _0[0x28];
    u64 field_140;
    u8 _148[0x18];
    u8 field_160[0x18];
    u64 field_178;
    u8 _180[0x18];
    u8 field_198[0x18];
    u64 field_1b0;
    u8 _1b8[0x18];
    u8 field_1d0[0x18];
    u64 field_1e8;
    u8 _1f0[0x18];
    u8 field_208[0x18];
    u64 field_220;
    u8 _228[0x18];
    u8 field_240[0x18];
    u64 field_258;
    u8 _260[0x18];
    u8 field_278[0x18];
    u64 field_290;
    u8 _298[0x18];
    u8 field_2b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_d86d10_Self, field_2b0, 0x2b0);
struct Unk_d876b0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_d876b0_Self {
    u64 _0[0x18];
    void* field_c0;
    Unk_d876b0_Self_c8* field_c8;
    u8 _d0[0x10];
    void* field_e0;
    u8 _e8[0x570];
    void* field_658;
};
PKMN_OFFSET_ASSERT(Unk_d876b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d876b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d876b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d876b0_Self, field_658, 0x658);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d8b360_Self_0 {
    u64 _0[0x16];
    void* field_b0;
    void* field_b8;
    u8 _c0[0x28];
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_d8b360_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d8b360_Self_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d8b360_Self_0, field_e8, 0xe8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_410;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3c0];
    Unk_24ba5a8_Data_0_90_410* field_410;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_410, 0x410);
struct Unk_24ba5a8_Data_0_90_410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_410, field_48, 0x48);
bool Unk_7c2db0(void*, u32);
void Unk_d87700(void*);
void Unk_e4cc50(void*);
void Unk_e58260(void*);
void Unk_d98960(void*);
void Unk_e43530(void*);
void Unk_ca7e60(void*);
void Unk_cb5bd0(void*);
void Unk_cb5be0(void*);
void Unk_d88580(void*);
void Unk_d6edc0(void*);
void Unk_d61860(void*);
extern void* Unk_27e0740;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d86d10
bool Unk_d86d10(void* a0) {
    Unk_d86d10_Self* self = static_cast<Unk_d86d10_Self*>(a0);
    bool v0;
    if (self->field_140 != 0) {
        v0 = Unk_7c2db0(self->field_160, 0);
    } else {
        v0 = true;
    }
    bool v1;
    if (self->field_178 == 0) {
        v1 = v0;
    } else {
        v1 = (v0 & Unk_7c2db0(self->field_198, 0)) != 0;
    }
    bool v2;
    if (self->field_1b0 != 0) {
        v2 = (v1 & Unk_7c2db0(self->field_1d0, 0)) != 0;
    } else {
        v2 = v1;
    }
    bool v3;
    if (self->field_1e8 != 0) {
        v3 = (v2 & Unk_7c2db0(self->field_208, 0)) != 0;
    } else {
        v3 = v2;
    }
    bool v4;
    if (self->field_220 != 0) {
        v4 = (v3 & Unk_7c2db0(self->field_240, 0)) != 0;
    } else {
        v4 = v3;
    }
    bool v5;
    if (self->field_258 != 0) {
        v5 = (v4 & Unk_7c2db0(self->field_278, 0)) != 0;
    } else {
        v5 = v4;
    }
    bool v6;
    if (self->field_290 != 0) {
        v6 = (v5 & Unk_7c2db0(self->field_2b0, 0)) != 0;
    } else {
        v6 = v5;
    }
    return v6;
}

// 0x7100d876b0
void Unk_d876b0(void* a0) {
    Unk_d876b0_Self* self = static_cast<Unk_d876b0_Self*>(a0);
    Unk_d87700(self);
    Unk_e4cc50(self->field_c0);
    Unk_e58260(self->field_e0);
    Unk_d98960(self->field_658);
    self->field_c8->vf5();
}

// 0x7100d8b360
void Unk_d8b360(void* a0) {
    Unk_d8b360_Self_0** self = static_cast<Unk_d8b360_Self_0**>(a0);
    Unk_d8b360_Self_0* p0 = *self;
    Unk_e43530(Unk_27e0740);
    Unk_ca7e60(p0->field_b0);
    Unk_cb5bd0(p0->field_b8);
    Unk_cb5be0(p0->field_b8);
    Unk_d88580(p0);
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_410* p2 = p1->field_410;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_410_48*>(&p2->field_48)->vf2();
    }
    Unk_d6edc0(p2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_410_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    Unk_d61860(p0->field_e8);
}
