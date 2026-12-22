// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_69fb90;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a360 {
    Unk_239a360();
    u8 _0[0x190];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
struct Unk_23a22c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23a22c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a22c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a22c0 : Unk_23a22c0_0, Unk_23a22c0_48, Unk_23a22c0_50 {
    void vf0();
    Unk_23a22c0() {}
};
struct Unk_69e110_Self_58;
struct Unk_23a2380_0 {
    virtual ~Unk_23a2380_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a2380_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2380 : Unk_23a2380_0, Unk_23a2380_48 {
    ~Unk_23a2380();
    static void operator delete(void*) {}
    u64 field_50;
    Unk_69e110_Self_58* field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_23a2380, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_68, 0x68);
struct Unk_69e110_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24142a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64);
};
struct Unk_69f290_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69f290_Self_20;
struct Unk_69f290_Self {
    u8 _0[0x8];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    Unk_69f290_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69f290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69f290_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69f290_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_69f290_Self, field_20, 0x20);
struct Unk_69f290_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69f290_Self_20, field_48, 0x48);
struct Unk_69f3a0_Self_18 {
    u8 _0[0x2f9];
    u8 field_2f9;
};
PKMN_OFFSET_ASSERT(Unk_69f3a0_Self_18, field_2f9, 0x2f9);
struct Unk_69f3a0_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x4];
    Unk_69f3a0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_69f3a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69f3a0_Self, field_18, 0x18);
void Unk_69ea20(u64);
void Unk_5d0f90(void*, const void*, s32, s32);
bool Unk_69fa40(void*, u64, void*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_69fb90_set(Unk_69fb90*);

// 0x710069d6e0
void Unk_69d6e0(void* a0, u64, u64) {
    new (a0) Unk_239a360();
    static_cast<Unk_239a360*>(a0)->field_1a0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1a8 = 0;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    static_cast<Unk_239a360*>(a0)->field_198 = 0;
    new (a0) Unk_23a22c0;
}

// 0x710069e110
Unk_23a2380::~Unk_23a2380() {
    u64 v0 = field_50;
    field_50 = 0;
    if (v0 == 0) {
        return;
    }
    Unk_69ea20(v0);
    field_58->vf3(v0, field_60, field_68);
}

// 0x710069f290
bool Unk_69f290(void* a0) {
    Unk_69f290_Self* self = static_cast<Unk_69f290_Self*>(a0);
    u32 v0 = self->field_10;
    if (v0 != 3) {
        if (v0 != 2) {
            if (v0 != 1) {
                return true;
            }
            self->field_10 = 2;
            Unk_5d0f90(self->field_18, reinterpret_cast<const void*>("bcat file load thread"), -1,
                       0x10);
            return false;
        }
        u64 v1 = self->field_8;
        void* p0 = self->field_18;
        Unk_69f290_Self_20* p1 = self->field_20;
        Unk_69f290_Self_20* l0;
        l0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_69f290_Self_20_48*>(&p1->field_48)->vf2();
        }
        bool r0 = Unk_69fa40(p0, v1, &l0);
        Unk_69f290_Self_20* p2 = l0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_69f290_Self_20_48*>(&p2->field_48)->vf3();
            l0 = nullptr;
        }
        if (r0) {
            return false;
        }
    } else {
        if (Unk_60cb50<Unk_24142a0>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(
                &self->field_20)) != nullptr) {
            Unk_24142a0* r1 = Unk_60cb50<Unk_24142a0>(
                *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_20));
            r1->vf9(self->field_8);
        }
    }
    self->field_10 = 0;
    return true;
}

// 0x710069f3a0
void Unk_69f3a0(void* a0) {
    Unk_69f3a0_Self* self = static_cast<Unk_69f3a0_Self*>(a0);
    if (self->field_10 == 0) {
        return;
    }
    Unk_69f3a0_Self_18* p0 = self->field_18;
    if (!(__atomic_load_n(&p0->field_2f9, __ATOMIC_ACQUIRE) & 1)) {
        Unk_69fb90_set(reinterpret_cast<Unk_69fb90*>(self->field_18));
        return;
    }
    self->field_10 = 3;
}
