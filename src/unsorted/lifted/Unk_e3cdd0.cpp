// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b790;
struct Unk_137b8b0;
struct Unk_e3ce60_Object;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3cee0_Self {
    u64 _0[0xd];
    u8 field_68[0x1c];
    u32 field_84;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_e3cee0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3cee0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e3cee0_Self, field_88, 0x88);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x18];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_e3d020_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e3d020_Self, field_68, 0x68);
void Unk_14df7c0(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_14df8b0(void*);
u32 Unk_137b8b0_getField64(const Unk_137b8b0*);
u32 Unk_136b790_getField130(const Unk_136b790*);
void Unk_14dfa90(void*, void*);
void Unk_14df9a0(void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100e3cdd0
void Unk_e3cdd0(Unk_e3ce60_Object* a0, bool a1) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_60->field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14df7c0(p1, (a1 & 1) != 0);
}

// 0x7100e3ce60
void Unk_e3ce60(Unk_e3ce60_Object* a0) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_60->field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14df8b0(p1);
}

// 0x7100e3cee0
void Unk_e3cee0(Unk_e3ce60_Object* a0, bool a1) {
    Unk_e3cee0_Self* self = reinterpret_cast<Unk_e3cee0_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p2 = p1->field_60;
    void* p3 = p2->field_630;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    if (p3 == nullptr) {
        return;
    }
    Unk_24ba4e0_Data_0* p4 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_208* p5 = p4->field_208;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p5->field_48)->vf2();
    }
    u32 r0 = Unk_137b8b0_getField64(reinterpret_cast<const Unk_137b8b0*>(p5));
    void* p6 = self->field_68;
    self->field_84 = r0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p5->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0* p7 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1e8* p8 = p7->field_1e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p8->field_48)->vf2();
    }
    u32 r1 = Unk_136b790_getField130(reinterpret_cast<const Unk_136b790*>(p8));
    self->field_88 = r1;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p8->field_48)->vf3();
    }
    Unk_14dfa90(p3, p6);
    Unk_14df9a0(p3, (a1 & 1) != 0);
}

// 0x7100e3d020
void Unk_e3d020(Unk_e3ce60_Object* a0) {
    Unk_e3d020_Self* self = reinterpret_cast<Unk_e3d020_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_60->field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14dfa90(p1, self->field_68);
}
