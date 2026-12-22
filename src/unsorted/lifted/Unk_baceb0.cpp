// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_baceb0_Self_5d0;
struct Unk_baceb0_Self_5d8;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u64 _0[0xba];
    Unk_baceb0_Self_5d0* field_5d0;
    Unk_baceb0_Self_5d8* field_5d8;
    u8 _5e0[0x10];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u8 field_610[0x60];
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u8 field_690[0x60];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_710, 0x710);
struct Unk_baceb0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_baceb0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_baceb0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_baceb0_Self_5d8, field_48, 0x48);
struct Unk_baceb0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_baceb0_Self_5d0, field_48, 0x48);
struct Unk_23d3240_0 {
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23d3240_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3240_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3240 : Unk_23d3240_0, Unk_23d3240_48, Unk_23d3240_50 {
    void vf0();
    Unk_23d3240() {}
};
struct Unk_23d3130_0 {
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23d3130_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3130_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3130 : Unk_23d3130_0, Unk_23d3130_48, Unk_23d3130_50 {
    void vf0();
    Unk_23d3130() {}
};
struct Unk_bb5730_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bb5730_Self_8, field_54, 0x54);
struct Unk_bb5730_Self_0 {
    u8 _0[0x1ca];
    bool field_1ca;
};
PKMN_OFFSET_ASSERT(Unk_bb5730_Self_0, field_1ca, 0x1ca);
struct Unk_bb5730_Self {
    Unk_bb5730_Self_0* field_0;
    Unk_bb5730_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bb5730_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb5730_Self, field_8, 0x8);
void Unk_bb3720(void*);

// 0x7100baceb0
void Unk_baceb0(void* a0) {
    new (a0) Unk_23d3240;
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_6f8;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23f4660*>(a0)->field_710;
        static_cast<Unk_23f4660*>(a0)->field_708 = 0;
        static_cast<Unk_23f4660*>(a0)->field_700 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_23f4660*>(a0)->field_678;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_23f4660*>(a0)->field_690;
        static_cast<Unk_23f4660*>(a0)->field_688 = 0;
        static_cast<Unk_23f4660*>(a0)->field_680 = 0;
        static_cast<Unk_23f4660*>(a0)->field_678 = 0;
        static_cast<Unk_23f4660*>(a0)->field_670 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = static_cast<Unk_23f4660*>(a0)->field_5f8;
    if (v2 != 0) {
        void* p2 = static_cast<Unk_23f4660*>(a0)->field_610;
        static_cast<Unk_23f4660*>(a0)->field_608 = 0;
        static_cast<Unk_23f4660*>(a0)->field_600 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    new (a0) Unk_23d3130;
    Unk_baceb0_Self_5d8* p3 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_baceb0_Self_5d8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d8 = nullptr;
    }
    Unk_baceb0_Self_5d0* p4 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_baceb0_Self_5d0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100bb5730
void Unk_bb5730(void* a0) {
    Unk_bb5730_Self* self = static_cast<Unk_bb5730_Self*>(a0);
    Unk_bb5730_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_bb5730_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_bb3720(p1);
    p1->field_1ca = false;
}
