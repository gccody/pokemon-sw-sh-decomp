// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
struct Unk_242b7a0_0 {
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
    u8 _8[0x40];
};
struct Unk_242b7a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242b7a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242b7a0 : Unk_242b7a0_0, Unk_242b7a0_48, Unk_242b7a0_50 {
    void vf0();
    Unk_242b7a0() {}
};
void Unk_12a4e80(void*);

// 0x71012a62e0
bool Unk_12a62e0(void* a0) {
    Unk_12a4e80(a0);
    return true;
}

// 0x71012a6310
void Unk_12a6310(void* a0) {
    new (a0) Unk_242b7a0;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_130);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_b0);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71012a6380
void Unk_12a6380(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a63f0
void Unk_12a63f0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a6460
void Unk_12a6460(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a64d0
void Unk_12a64d0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}
