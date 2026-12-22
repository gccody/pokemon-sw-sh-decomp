// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2432ae0;
struct Unk_10438d0_Self_58;
struct Unk_10438d0_Self_70;
struct Unk_10438d0_Self_78;
struct Unk_10438d0_Self_80;
struct Unk_13a10f0;
struct Unk_10438d0_Self_b0;
struct Unk_10438d0_Self {
    u8 _0[0x58];
    Unk_10438d0_Self_58* field_58;
    u8 _60[0x10];
    Unk_10438d0_Self_70* field_70;
    Unk_10438d0_Self_78* field_78;
    Unk_10438d0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x10];
    Unk_13a10f0* field_a8;
    Unk_10438d0_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
    u8 _c8[0x10];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_10438d0_Self, field_d8, 0xd8);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_10438d0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10438d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_10438d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10438d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10438d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10438d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_70, field_48, 0x48);
struct Unk_10438d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_58, field_48, 0x48);
struct Unk_240ab30_0 {
    virtual ~Unk_240ab30_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u8 _8[0x40];
};
struct Unk_240ab30_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240ab30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240ab30 : Unk_240ab30_0, Unk_240ab30_48, Unk_240ab30_50 {
    ~Unk_240ab30();
    Unk_240ab30() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_10442d0_Self_58;
struct Unk_10442d0_Self_70;
struct Unk_10442d0_Self_78;
struct Unk_10442d0_Self_80;
struct Unk_10442d0_Self_a8;
struct Unk_10442d0_Self {
    u8 _0[0x58];
    Unk_10442d0_Self_58* field_58;
    u8 _60[0x10];
    Unk_10442d0_Self_70* field_70;
    Unk_10442d0_Self_78* field_78;
    Unk_10442d0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    Unk_13a10f0* field_a0;
    Unk_10442d0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x10];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10442d0_Self, field_d0, 0xd0);
struct Unk_10442d0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10442d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_10442d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10442d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10442d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10442d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10442d0_Self_70, field_48, 0x48);
struct Unk_10442d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10442d0_Self_58, field_48, 0x48);
struct Unk_240ac10_0 {
    virtual ~Unk_240ac10_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u8 _8[0x40];
};
struct Unk_240ac10_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240ac10_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240ac10 : Unk_240ac10_0, Unk_240ac10_48, Unk_240ac10_50 {
    ~Unk_240ac10();
    Unk_240ac10() {}
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f8];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_10453c0_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10453c0_Self, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
void Unk_eac9a0(void*);
extern void* Unk_24ba5f8;
void Unk_1378970(Unk_2432ae0*, const Unk_2432ae0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71010438d0
Unk_10438d0_Self_58* Unk_10438d0(void* a0) {
    Unk_10438d0_Self* self = static_cast<Unk_10438d0_Self*>(a0);
    new (self) Unk_240ab30;
    if (self->field_d8 != 0) {
        Unk_eac9a0(Unk_24ba5f8);
        self->field_d8 = 0;
    }
    Unk_13a10f0* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        self->field_b0->vf3(p0, self->field_b8, self->field_c0);
    }
    Unk_10438d0_Self_78* p1 = self->field_78;
    self->field_78 = nullptr;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_80->vf3(p1, self->field_88, self->field_90);
    }
    Unk_10438d0_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_10438d0_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_10438d0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10438d0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10438d0_Self_58*>(r0);
    }
    return p3;
}

// 0x71010442d0
Unk_10442d0_Self_58* Unk_10442d0(void* a0) {
    Unk_10442d0_Self* self = static_cast<Unk_10442d0_Self*>(a0);
    new (self) Unk_240ac10;
    if (self->field_d0 != 0) {
        Unk_eac9a0(Unk_24ba5f8);
        self->field_d0 = 0;
    }
    Unk_13a10f0* p0 = self->field_a0;
    self->field_a0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        self->field_a8->vf3(p0, self->field_b0, self->field_b8);
    }
    Unk_10442d0_Self_78* p1 = self->field_78;
    self->field_78 = nullptr;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_80->vf3(p1, self->field_88, self->field_90);
    }
    Unk_10442d0_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_10442d0_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_10442d0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10442d0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10442d0_Self_58*>(r0);
    }
    return p3;
}

// 0x71010453c0
void Unk_10453c0(void* a0) {
    Unk_10453c0_Self* self = static_cast<Unk_10453c0_Self*>(a0);
    Unk_24ba4e0_Data_0_1f8* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        Unk_1378970(reinterpret_cast<Unk_2432ae0*>(p0),
                    static_cast<const Unk_2432ae0*>(self->field_8));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_1378970(nullptr, static_cast<const Unk_2432ae0*>(self->field_8));
}
