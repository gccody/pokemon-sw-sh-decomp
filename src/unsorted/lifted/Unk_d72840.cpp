// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_23a0e68;
struct Unk_d72840_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d72840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d72840_Self, field_88, 0x88);
struct Unk_d731b0_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d731b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d731b0_Self, field_88, 0x88);
struct Unk_d73210_S0 {
    u8 _0[0x2c0];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_d73210_S0, field_2c0, 0x2c0);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6f8c0 {
    void Unk_b6fad0(const Unk_23a0e68*);
};
struct Unk_d73210_Self {
    u8 _0[0x90];
    void* field_90;
    u32 field_98;
    u8 _9c[0x14];
    u64 field_b0;
    s32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d73210_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d73210_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d73210_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d73210_Self, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
void Unk_d7e1e0(void*, u64);
Unk_b6f8c0* Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d72840
bool Unk_d72840(void* a0, void* a1) {
    Unk_d72840_Self* self = static_cast<Unk_d72840_Self*>(a0);
    if (self->field_68 != 0) {
        return true;
    }
    Unk_d7e1e0(a1, reinterpret_cast<u64>(self->field_88));
    self->field_68 = 1;
    return false;
}

// 0x7100d731b0
bool Unk_d731b0(void* a0, void* a1) {
    Unk_d731b0_Self* self = static_cast<Unk_d731b0_Self*>(a0);
    if (self->field_68 != 0) {
        return true;
    }
    Unk_d7e1e0(a1, reinterpret_cast<u64>(self->field_88));
    self->field_68 = 1;
    return false;
}

// 0x7100d73210
void Unk_d73210(void* a0) {
    Unk_d73210_Self* self = static_cast<Unk_d73210_Self*>(a0);
    u32 v0 = self->field_98;
    u64 v1 = self->field_b0;
    if (v1 != 0) {
        reinterpret_cast<Unk_d73210_S0*>(v1 + (static_cast<u64>(self->field_b8) << 3))->field_2c0 =
            static_cast<u64>(v0 == 1);
    }
    if (v0 != 1) {
        return;
    }
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    Unk_b6f8c0* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        Unk_b6f8c0* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
        p1 = r0;
    } else {
        Unk_b6f8c0* r1 = Unk_136b780_getField60Ptr(nullptr);
        p1 = r1;
    }
    p1->Unk_b6fad0(static_cast<const Unk_23a0e68*>(self->field_90));
}
