// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b77350_Self_58;
struct Unk_b77350_Self_80;
struct Unk_b77350_Self_a8;
struct Unk_b77350_Self_b0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b77350_Self_58* field_58;
    u8 _60[0x20];
    Unk_b77350_Self_80* field_80;
    u8 _88[0x20];
    Unk_b77350_Self_a8* field_a8;
    Unk_b77350_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
struct Unk_23d0db0 : Unk_239a418 {
    inline ~Unk_23d0db0();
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
    static void operator delete(void*) {}
};
struct Unk_23d0eb0 : Unk_23d0db0 {
    ~Unk_23d0eb0();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    static void operator delete(void*) {}
};
struct Unk_b77350_Self_a8_8;
struct Unk_b77350_Self_a8 {
    u64 _0[0x1];
    Unk_b77350_Self_a8_8* field_8;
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
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_b0, 0xb0);
struct Unk_b77350_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77350_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b77350_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77350_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77350_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8_8, field_48, 0x48);
struct Unk_b77350_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_80, field_48, 0x48);
struct Unk_b77350_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_58, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_b77350_Self_58* p0 = static_cast<Unk_23d0eb0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b77350_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d0eb0*>(this)->field_58 = nullptr;
}

inline Unk_23d0db0::~Unk_23d0db0() {
    Unk_b77350_Self_80* p1 = static_cast<Unk_23d0eb0*>(this)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b77350_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23d0eb0*>(this)->field_80 = nullptr;
    }
}

// 0x7100b77350
Unk_23d0eb0::~Unk_23d0eb0() {
    Unk_b77350_Self_a8* p2 = field_a8;
    field_a8 = nullptr;
    if (p2 != nullptr) {
        new (p2) Unk_23c1f90;
        Unk_b77350_Self_a8_8* p3 = p2->field_8;
        if (p3 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), p2);
            Unk_b77350_Self_a8_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_b77350_Self_a8_8_48*>(&p4->field_48)->vf3();
            }
        } else {
            p2->field_8 = nullptr;
        }
        u64 v0 = p2->field_98;
        if (v0 != 0) {
            void* p5 = p2->field_b0;
            p2->field_a0 = 0;
            p2->field_a8 = 0;
            p2->field_90 = 0;
            p2->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p5);
        }
        u64 v1 = p2->field_18;
        if (v1 != 0) {
            void* p6 = p2->field_30;
            p2->field_20 = 0;
            p2->field_28 = 0;
            p2->field_10 = 0;
            p2->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p6);
        }
        Unk_b77350_Self_a8_8* p7 = p2->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_b77350_Self_a8_8_48*>(&p7->field_48)->vf3();
            p2->field_8 = nullptr;
        }
        field_b0->vf3(p2, field_b8, field_c0);
    }
}
