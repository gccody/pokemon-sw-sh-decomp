// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_1278ce0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1278ce0_Self, field_100, 0x100);
struct Unk_1279070_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    u64 field_5d0;
    u8 _5d8[0x18];
    u8 field_5f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1279070_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1279070_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1279070_Self, field_5f0, 0x5f0);
struct Unk_12790c0_Self_658;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x68];
    Unk_12790c0_Self_658* field_658;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_658, 0x658);
struct Unk_12790c0_Self_658_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12790c0_Self_658 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12790c0_Self_658, field_48, 0x48);
struct Unk_24293e8_0 {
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
struct Unk_24293e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24293e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24293e8 : Unk_24293e8_0, Unk_24293e8_48, Unk_24293e8_50 {
    void vf0();
    Unk_24293e8() {}
};
struct Unk_1279560_Self_0 {
    u8 _0[0x5d0];
    u64 field_5d0;
    u8 _5d8[0x18];
    u8 field_5f0[0x60];
    void* field_650;
};
PKMN_OFFSET_ASSERT(Unk_1279560_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1279560_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1279560_Self_0, field_650, 0x650);
struct Unk_1279a80_S0 {
    u8 _0[0x8];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1279a80_S0, field_8, 0x8);
struct Unk_1279a80_Self {
    u8 _0[0xe0];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1279a80_Self, field_e0, 0xe0);
struct Unk_127a2d0_Result;
struct Unk_127a2d0_Self_68_60 {
    virtual Unk_127a2d0_Result* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_127a2d0_Self_68_60, field_20, 0x20);
struct Unk_127a2d0_Self_68 {
    u8 _0[0x60];
    Unk_127a2d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127a2d0_Self_68, field_60, 0x60);
struct Unk_127a2d0_Self {
    u8 _0[0x68];
    Unk_127a2d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_127a2d0_Self, field_68, 0x68);
struct Unk_127a2d0_Result {
    Unk_127a2d0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_127a2d0_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_127a2d0_Result* Unk_GetType();
};
void Unk_e836a0(void*, void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e83d70(Unk_23f4760*, const char*);
void Unk_e807f0_call(Unk_e807f0*, bool);
u64 Unk_1500c40(u64);
void Unk_14ee830(void*);

// 0x7101278ce0
void Unk_1278ce0(void* a0) {
    Unk_1278ce0_Self* self = static_cast<Unk_1278ce0_Self*>(a0);
    Unk_e836a0(self->field_100, const_cast<char*>("anime_in"));
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_14e1a30(Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "left_00"), 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), true);
}

// 0x7101279070
u64 Unk_1279070(void* a0, u64 a1, u64 a2) {
    Unk_1279070_Self* self = static_cast<Unk_1279070_Self*>(a0);
    u64 v0 = self->field_5d0;
    if (v0 != 0) {
        u64 l0;
        l0 = a2;
        u64 l1;
        l1 = a1;
        reinterpret_cast<void (*)(void*, void*, void*)>(v0)(self->field_5f0, &l1, &l0);
    }
    u64 v1 = self->field_4c0;
    if (v1 != 0) {
        return Unk_1500c40(v1);
    }
    return v1;
}

// 0x71012790c0
void Unk_12790c0(void* a0) {
    new (a0) Unk_24293e8;
    Unk_12790c0_Self_658* p0 = static_cast<Unk_23f4660*>(a0)->field_658;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12790c0_Self_658_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_658 = nullptr;
    }
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_5f0);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7101279560
void Unk_1279560(void* a0) {
    Unk_1279560_Self_0** self = static_cast<Unk_1279560_Self_0**>(a0);
    Unk_1279560_Self_0* p0 = *self;
    Unk_14ee830(p0->field_650);
    u64 v0 = p0->field_5d0;
    if (v0 == 0) {
        return;
    }
    u64 l0;
    l0 = 0xcbf29ce484222645;
    u64 l1;
    l1 = 0;
    reinterpret_cast<void (*)(void*, void*, void*)>(v0)(p0->field_5f0, &l1, &l0);
}

// 0x7101279a80
u8 Unk_1279a80(void* a0, u32 a1) {
    Unk_1279a80_Self* self = static_cast<Unk_1279a80_Self*>(a0);
    return static_cast<Unk_1279a80_S0*>(reinterpret_cast<void*>(self->field_e0))[a1].field_8;
}

// 0x710127a270
bool Unk_127a270(void* a0) {
    void** self = static_cast<void**>(a0);
    Unk_e806b0(static_cast<Unk_23f4660*>(*self), false, true);
    return true;
}

// 0x710127a2d0
void Unk_127a2d0(void* a0) {
    Unk_127a2d0_Self* self = static_cast<Unk_127a2d0_Self*>(a0);
    Unk_127a2d0_Self_68_60* p0 = self->field_68->field_60;
    Unk_127a2d0_Result* r0 = p0->vf0();
    Unk_127a2d0_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_127a2d0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_127a2d0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_20 = 2;
}
