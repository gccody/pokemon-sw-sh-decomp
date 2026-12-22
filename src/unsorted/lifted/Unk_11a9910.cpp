// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59a520;
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x50];
};
struct Unk_241ee60 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241ee60();
    Unk_241ee60(u8);
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_241ee60, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241ee60, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241ee60, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241ee60, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241ee60, field_d0, 0xd0);
struct Unk_11aade0_Self_a8;
struct Unk_11aade0_Self {
    u8 _0[0xa8];
    Unk_11aade0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11aade0_Self, field_a8, 0xa8);
struct Unk_11aade0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11aade0_Self_a8* vf3();
};
struct Unk_11aade0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11aade0_Self_a8, field_48, 0x48);
struct Unk_11aae40_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf12(u64);
};
struct Unk_11ab800_Self_0 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11ab800_Self_0, field_b0, 0xb0);
struct Unk_11ab800_Self {
    Unk_11ab800_Self_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ab800_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ab800_Self, field_10, 0x10);
struct Unk_11ab8c0_Self_0 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11ab8c0_Self_0, field_b0, 0xb0);
struct Unk_11ab8c0_Self {
    Unk_11ab8c0_Self_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ab8c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ab8c0_Self, field_10, 0x10);
void Unk_116f1c0_call(void*);
void* Unk_1197210(Unk_241b640*);
void Unk_11973a0(void*);
void Unk_59a520_set(Unk_59a520*, bool);
void* Unk_1197140(void*);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_11973d0(void*, u64, u64);

// 0x71011a9910
Unk_241ee60::Unk_241ee60(u8 a0) : Unk_241b640(a0) {
    field_d0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_c0 = 0;
    field_c8 = 0;
}

// 0x71011aade0
Unk_11aade0_Self_a8* Unk_11aade0(void* a0) {
    Unk_11aade0_Self* self = static_cast<Unk_11aade0_Self*>(a0);
    Unk_116f1c0_call(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)));
    Unk_11973a0(self);
    Unk_59a520_set(static_cast<Unk_59a520*>(Unk_1197140(self)), true);
    Unk_11aade0_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        return reinterpret_cast<Unk_11aade0_Self_a8_48*>(&p0->field_48)->vf3();
    }
    return p0;
}

// 0x71011aae40
void Unk_11aae40(void* a0, u64 a1) {
    Unk_11aae40_Self* self = static_cast<Unk_11aae40_Self*>(a0);
    self->vf12(a1);
}

// 0x71011ab800
void Unk_11ab800(void* a0) {
    Unk_11ab800_Self* self = static_cast<Unk_11ab800_Self*>(a0);
    Unk_11ab800_Self_0* p0 = self->field_0;
    Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(p0)), 0);
    Unk_11973d0(p0, reinterpret_cast<u64>(self->field_10), 1);
    p0->field_b0 = 5;
}

// 0x71011ab8c0
void Unk_11ab8c0(void* a0) {
    Unk_11ab8c0_Self* self = static_cast<Unk_11ab8c0_Self*>(a0);
    Unk_11ab8c0_Self_0* p0 = self->field_0;
    Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(p0)), 0);
    Unk_11973d0(p0, reinterpret_cast<u64>(self->field_10), 1);
    p0->field_b0 = 5;
}
