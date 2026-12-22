// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_242be70;
struct Unk_12a5c80_Self {
    u8 _0[0x190];
    Unk_242be70* field_190;
    void* field_198;
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_12a5c80_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12a5c80_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12a5c80_Self, field_1a0, 0x1a0);
struct Unk_242be70 {
    bool vf17();
    void Unk_12add00(bool);
    u8 _0[0x5e0];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_242be70, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_242be70, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_242be70, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_242be70, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_242be70, field_680, 0x680);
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
struct Unk_12a6140_Self_0 {
    u8 _0[0x190];
    Unk_242be70* field_190;
    u64 field_198;
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_12a6140_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12a6140_Self_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12a6140_Self_0, field_1a0, 0x1a0);
void Unk_12a4e80(void*);
bool Unk_12ae770(void*);
void Unk_12ae680(u64, u32);

// 0x71012a5c80
bool Unk_12a5c80(void* a0) {
    Unk_12a5c80_Self* self = static_cast<Unk_12a5c80_Self*>(a0);
    Unk_12a4e80(self);
    u32 v0 = self->field_1a0;
    if (v0 != 2) {
        if (v0 != 0) {
            return false;
        }
        if (!Unk_12ae770(self->field_198)) {
            return false;
        }
        if (!self->field_190->vf17()) {
            return false;
        }
        self->field_1a0 = 1;
        return false;
    }
    self->field_1a0 = 1;
    return true;
}

// 0x71012a5d30
void Unk_12a5d30(void* a0) {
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

// 0x71012a5da0
void Unk_12a5da0(void* a0) {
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

// 0x71012a5e10
void Unk_12a5e10(void* a0) {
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

// 0x71012a5e80
void Unk_12a5e80(void* a0) {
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

// 0x71012a5ef0
void Unk_12a5ef0(void* a0) {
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

// 0x71012a6140
void Unk_12a6140(void* a0) {
    Unk_12a6140_Self_0** self = static_cast<Unk_12a6140_Self_0**>(a0);
    Unk_12a6140_Self_0* p0 = *self;
    if (p0->field_1a0 != 1) {
        return;
    }
    p0->field_190->Unk_12add00(false);
    Unk_242be70* p1 = p0->field_190;
    u64 v0 = p1->field_668;
    if (v0 != 0) {
        p1->field_678 = 0;
        p1->field_670 = 0;
        p1->field_668 = 0;
        p1->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_680);
    }
    u64 v1 = p1->field_5e8;
    if (v1 != 0) {
        p1->field_5f8 = 0;
        p1->field_5f0 = 0;
        p1->field_5e8 = 0;
        p1->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1->field_600);
    }
    Unk_12ae680(p0->field_198, 4);
    p0->field_1a0 = 2;
}
