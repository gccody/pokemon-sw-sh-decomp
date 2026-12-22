// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10438d0_Self_58;
struct Unk_10438d0_Self_70;
struct Unk_10438d0_Self_78;
struct Unk_10438d0_Self_80;
struct Unk_13a10f0;
struct Unk_10438d0_Self_b0;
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
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
struct Unk_240ab30 : Unk_239a418 {
    ~Unk_240ab30();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    static void operator delete(void*) {}
};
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
    virtual void vf3();
};
struct Unk_10438d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_70, field_48, 0x48);
struct Unk_10438d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_58, field_48, 0x48);
struct Unk_10457f0_Return_8;
struct Unk_10457f0_Return {
    Unk_10457f0_Return() {}
    Unk_10457f0_Return(const Unk_10457f0_Return&);
    bool field_0;
    u8 _1[0x7];
    Unk_10457f0_Return_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10457f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10457f0_Return, field_8, 0x8);
struct Unk_10457f0_Return_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_10457f0_Self_b0;
struct Unk_10457f0_Self {
    u64 _0[0x16];
    Unk_10457f0_Self_b0* field_b0;
    Unk_10457f0_Self_b0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_10457f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10457f0_Self, field_b8, 0xb8);
struct Unk_10457f0_Self_b0 {
    Unk_10457f0_Return_8* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10457f0_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10457f0_Self_b0, field_8, 0x8);
struct Unk_10457f0_Return_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10457f0_Return_8, field_48, 0x48);
void Unk_eac9a0(void*);
extern void* Unk_24ba5f8;
inline Unk_239a418::~Unk_239a418() {
    Unk_10438d0_Self_58* p0 = static_cast<Unk_240ab30*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10438d0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240ab30*>(this)->field_58 = nullptr;
}

// 0x71010438d0
Unk_240ab30::~Unk_240ab30() {
    if (field_d8 != 0) {
        Unk_eac9a0(Unk_24ba5f8);
        field_d8 = 0;
    }
    Unk_13a10f0* p1 = field_a8;
    field_a8 = nullptr;
    if (p1 != nullptr) {
        p1->~Unk_13a10f0();
        field_b0->vf3(p1, field_b8, field_c0);
    }
    Unk_10438d0_Self_78* p2 = field_78;
    field_78 = nullptr;
    if (p2 != nullptr) {
        p2->vf1();
        field_80->vf3(p2, field_88, field_90);
    }
    Unk_10438d0_Self_70* p3 = field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_10438d0_Self_70_48*>(&p3->field_48)->vf3();
        field_70 = nullptr;
    }
}

// 0x71010457f0
Unk_10457f0_Return Unk_10457f0(void* a0, u64 a1) {
    Unk_10457f0_Self* self = static_cast<Unk_10457f0_Self*>(a0);
    Unk_10457f0_Return result;
    Unk_10457f0_Self_b0* p0 = self->field_b0;
    Unk_10457f0_Self_b0* p1 = self->field_b8;
    Unk_10457f0_Self_b0* p3;
    if (p0 != p1 && p0->field_8 != a1) {
        Unk_10457f0_Self_b0* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                result.field_0 = false;
                return result;
            }
            if (p2->field_8 == a1) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 != p1) {
        Unk_10457f0_Return_8* p4 = p3->field_0;
        result.field_0 = false;
        if (p4 == nullptr) {
            return result;
        }
        Unk_10457f0_Return_8* p5 = p3->field_0;
        result.field_8 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_10457f0_Return_8_48*>(&p5->field_48)->vf2();
        }
        result.field_0 = true;
        return result;
    }
    result.field_0 = false;
    return result;
}
