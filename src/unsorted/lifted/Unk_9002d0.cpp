// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_9002d0_Self {
    u8 _0[0x5d8];
    u8 field_5d8;
    u8 _5d9[0x7];
    u64 field_5e0;
    u8 _5e8[0x18];
    u8 field_600[0xe8];
    u8 field_6e8;
    u8 _6e9[0x7];
    u64 field_6f0;
    u8 _6f8[0x18];
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_9002d0_Self, field_710, 0x710);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x588];
};
struct Unk_23bd900 : Unk_23f4660 {
    ~Unk_23bd900();
    static void operator delete(void*) {}
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x70];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x60];
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u8 field_790[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bd900, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23bd900, field_790, 0x790);
struct Unk_23bda00 {
    virtual ~Unk_23bda00();
    Unk_23bda00() {}
};
struct Unk_900e60_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_900e60_Self, field_b0, 0xb0);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_9003a0(u64, u64, u64);
void Unk_901450(u64);

// 0x71009002d0
void Unk_9002d0(u64 a0, u64 a1, u64 a2) {
    if (a1 != 0) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(a0), true, true);
        Unk_9003a0(a0, a1, a2);
        if (reinterpret_cast<Unk_9002d0_Self*>(a0)->field_5d8 == 0) {
            reinterpret_cast<Unk_9002d0_Self*>(a0)->field_5d8 = 1;
            reinterpret_cast<void (*)(void*)>(reinterpret_cast<Unk_9002d0_Self*>(a0)->field_5e0)(
                reinterpret_cast<Unk_9002d0_Self*>(a0)->field_600);
        }
        if (a2 == 0) {
            Unk_901450(6);
            return;
        }
    } else {
        if (a2 == 0) {
            return;
        }
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(a0), true, true);
        Unk_9003a0(a0, 0, a2);
    }
    if (reinterpret_cast<Unk_9002d0_Self*>(a0)->field_6e8 == 0) {
        reinterpret_cast<Unk_9002d0_Self*>(a0)->field_6e8 = 1;
        reinterpret_cast<void (*)(void*)>(reinterpret_cast<Unk_9002d0_Self*>(a0)->field_6f0)(
            reinterpret_cast<Unk_9002d0_Self*>(a0)->field_710);
    }
    Unk_901450(6);
}

// 0x7100900880
Unk_23bd900::~Unk_23bd900() {
    new (reinterpret_cast<u8*>(this) + 0x6e0) Unk_23bda00;
    u64 v0 = field_778;
    if (v0 != 0) {
        field_788 = 0;
        field_780 = 0;
        field_778 = 0;
        field_770 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_790);
    }
    u64 v1 = field_6f8;
    if (v1 != 0) {
        field_708 = 0;
        field_700 = 0;
        field_6f8 = 0;
        field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_710);
    }
    new (reinterpret_cast<u8*>(this) + 0x5d0) Unk_23bda00;
    u64 v2 = field_668;
    if (v2 != 0) {
        field_678 = 0;
        field_670 = 0;
        field_668 = 0;
        field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_680);
    }
    u64 v3 = field_5e8;
    if (v3 != 0) {
        field_5f8 = 0;
        field_5f0 = 0;
        field_5e8 = 0;
        field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_600);
    }
}

// 0x7100900e60
void Unk_900e60(void* a0) {
    Unk_900e60_Self* self = static_cast<Unk_900e60_Self*>(a0);
    new (self) Unk_23bda00;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    u64 v1 = self->field_18;
    if (v1 != 0) {
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_30);
    }
    operator delete(self);
}
