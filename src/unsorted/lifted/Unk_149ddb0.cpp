// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_149ddb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149ddb0_Self {
    u8 _0[0x610];
    u8 field_610[0xd0];
    u64 field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_149ddb0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_149ddb0_Self, field_6e0, 0x6e0);
struct Unk_149ddb0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149ddb0_S0, field_48, 0x48);
struct Unk_149f460_Self_0 {
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 _5d0[0x108];
    u64 field_6d8;
    u64 field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_149f460_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_149f460_Self_0, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_149f460_Self_0, field_6e0, 0x6e0);
struct Unk_149fcf0_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_149fcf0_S0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
struct Unk_149fcf0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149fcf0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149fcf0_S0, field_48, 0x48);
struct Unk_24418e0_0 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_24418e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24418e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24418e0 : Unk_24418e0_0, Unk_24418e0_48, Unk_24418e0_50 {
    void vf0();
    Unk_24418e0() {}
};
struct Unk_14a52b0_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u32 field_5d0;
    u8 _5d4[0x54];
    u64 field_628;
    u8 _630[0x20];
    u64 field_650;
    u8 _658[0x18];
    u8 field_670[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_14a52b0_Self, field_670, 0x670);
struct Unk_14a5330_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u32 field_5d0;
    u8 _5d4[0x54];
    u64 field_628;
    u8 _630[0x20];
    u64 field_650;
    u8 _658[0x18];
    u8 field_670[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_14a5330_Self, field_670, 0x670);
void Unk_14e1a00(void*, u32);
u64 Unk_14e1a30(u64, u32);
u64 Unk_1500c40(u64);
void Unk_14a4e80(void*, u32);

// 0x710149ddb0
u64 Unk_149ddb0(void* a0) {
    Unk_149ddb0_Self* self = static_cast<Unk_149ddb0_Self*>(a0);
    u64 v0 = 0;
    do {
        Unk_149ddb0_S0* p0 =
            reinterpret_cast<Unk_149ddb0_S0*>(*reinterpret_cast<u64*>(self->field_610 + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_149ddb0_S1*>(&p0->field_48)->vf2();
            Unk_14e1a00(p0, 0);
            reinterpret_cast<Unk_149ddb0_S1*>(&p0->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0xc8);
    u64 v1 = self->field_6e0;
    if (v1 != 0) {
        return Unk_14e1a30(v1, 0);
    }
    return v1;
}

// 0x710149f460
u64 Unk_149f460(void* a0) {
    Unk_149f460_Self_0** self = static_cast<Unk_149f460_Self_0**>(a0);
    Unk_149f460_Self_0* p0 = *self;
    u64 v0 = p0->field_6d8;
    if (v0 != 0) {
        Unk_14e1a30(v0, 0);
    }
    u64 v1 = p0->field_6e0;
    u64 v2;
    if (v1 != 0) {
        u64 r0 = Unk_14e1a30(v1, 0);
        v2 = r0;
    } else {
        v2 = v1;
    }
    p0->field_5cc = 1;
    return v2;
}

// 0x710149fcf0
void Unk_149fcf0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24418e0;
    Unk_149fcf0_S0* p0 = self->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_149fcf0_S1*>(&p0->field_48)->vf3();
        self->field_5d0 = nullptr;
    }
    self->~Unk_23f4660();
}

// 0x71014a52b0
u64 Unk_14a52b0(void* a0) {
    Unk_14a52b0_Self* self = static_cast<Unk_14a52b0_Self*>(a0);
    if (self->field_5d0 != 0) {
        u64 v0 = self->field_4c0;
        if (v0 != 0) {
            return Unk_1500c40(v0);
        }
        return v0;
    }
    Unk_14a4e80(self, 0);
    u64 v1 = self->field_650;
    if (v1 != 0) {
        u32 l0;
        l0 = 3;
        reinterpret_cast<void (*)(void*, void*)>(v1)(self->field_670, &l0);
    }
    u64 r0 = Unk_14e1a30(self->field_628, 0);
    self->field_5cc = 3;
    return r0;
}

// 0x71014a5330
u64 Unk_14a5330(void* a0) {
    Unk_14a5330_Self* self = static_cast<Unk_14a5330_Self*>(a0);
    if (self->field_5d0 != 0) {
        u64 v0 = self->field_4c0;
        if (v0 != 0) {
            return Unk_1500c40(v0);
        }
        return v0;
    }
    Unk_14a4e80(self, 1);
    u64 v1 = self->field_650;
    if (v1 != 0) {
        u32 l0;
        l0 = 3;
        reinterpret_cast<void (*)(void*, void*)>(v1)(self->field_670, &l0);
    }
    u64 r0 = Unk_14e1a30(self->field_628, 0);
    self->field_5cc = 3;
    return r0;
}
