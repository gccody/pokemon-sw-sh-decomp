// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_1132c40_Self_58;
struct Unk_1132c40_Self_68;
struct Unk_1132c40_Self_80;
struct Unk_1132c40_Self_90;
struct Unk_1132c40_Self_a0;
struct Unk_1132c40_Self_c0;
struct Unk_1132c40_Self_f0;
struct Unk_1132c40_Self_110;
struct Unk_1132c40_Self_128;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    inline ~Unk_23c1b18();
    Unk_1132c40_Self_58* field_58;
    u8 _60[0x8];
    Unk_1132c40_Self_68* field_68;
    u8 _70[0x10];
    Unk_1132c40_Self_80* field_80;
    u8 _88[0x8];
    Unk_1132c40_Self_90* field_90;
    u8 _98[0x8];
    Unk_1132c40_Self_a0* field_a0;
    void* field_a8;
    void* field_b0;
    u64 field_b8;
    Unk_1132c40_Self_c0* field_c0;
    u8 _c8[0x10];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    Unk_1132c40_Self_f0* field_f0;
    u8 _f8[0x18];
    Unk_1132c40_Self_110* field_110;
    Unk_1132c40_Self_110* field_118;
    u64 field_120;
    Unk_1132c40_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_128, 0x128);
struct Unk_2399bf0 : Unk_23c1b18 {
    inline ~Unk_2399bf0();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
};
struct Unk_2419968 : Unk_2399bf0 {
    inline ~Unk_2419968();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
};
struct Unk_2419ad0 : Unk_2419968 {
    ~Unk_2419ad0();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    static void operator delete(void*) {}
};
struct Unk_1132c40_Self_128 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1132c40_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1132c40_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1132c40_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1132c40_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1132c40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1132c40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1132c40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1132c40_Self_110 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_110, field_18, 0x18);
struct Unk_1132c40_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_a0, field_48, 0x48);
struct Unk_1132c40_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_90, field_48, 0x48);
struct Unk_1132c40_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_80, field_48, 0x48);
struct Unk_1132c40_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_68, field_48, 0x48);
struct Unk_1132c40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1132c40_Self_58, field_48, 0x48);
struct Unk_11315f0 {
    ~Unk_11315f0();
};
struct alignas(0x10) Unk_1132c40_E0 {
    ~Unk_1132c40_E0() {
        void* p11 = reinterpret_cast<void*>(this + 1);
        reinterpret_cast<Unk_11315f0*>(static_cast<u8*>(p11) - 0x300)->~Unk_11315f0();
    }
    u8 _0[0x300];
};
struct alignas(0x10) Unk_1132c40_E1 {
    ~Unk_1132c40_E1() {
        Unk_1132c40_Self_110* p6 = reinterpret_cast<Unk_1132c40_Self_110*>(this + 1);
        Unk_1132c40_Self_110* p7 =
            reinterpret_cast<Unk_1132c40_Self_110*>(reinterpret_cast<u8*>(p6) - 0x90);
        u64 v0 = p7->field_18;
        if (v0 != 0) {
            u8* v1 = reinterpret_cast<u8*>(p7) + 0x30;
            memset(reinterpret_cast<u8*>(p7) + 0x10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(v1);
        }
    }
    u8 _0[0x90];
};
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_1132c40_Self_58* p0 = static_cast<Unk_2419ad0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1132c40_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2419ad0*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_1132c40_Self_68* p1 = static_cast<Unk_2419ad0*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1132c40_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2419ad0*>(this)->field_68 = nullptr;
    }
}

inline Unk_2419968::~Unk_2419968() {
    Unk_1132c40_Self_90* p2 = static_cast<Unk_2419ad0*>(this)->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1132c40_Self_90_48*>(&p2->field_48)->vf3();
        static_cast<Unk_2419ad0*>(this)->field_90 = nullptr;
    }
    Unk_1132c40_Self_80* p3 = static_cast<Unk_2419ad0*>(this)->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1132c40_Self_80_48*>(&p3->field_48)->vf3();
        static_cast<Unk_2419ad0*>(this)->field_80 = nullptr;
    }
}

// 0x7101132c40
Unk_2419ad0::~Unk_2419ad0() {
    reinterpret_cast<std::vector<Unk_1132c40_E1, Unk_2771620_Allocator<Unk_1132c40_E1>>*>(
        &field_110)
        ->~vector();
    u64 v2 = field_d8;
    if (v2 != 0) {
        field_e0 = v2;
        field_f0->vf3(v2, field_e8 - v2, 8);
    }
    reinterpret_cast<std::vector<Unk_1132c40_E0, Unk_2771620_Allocator<Unk_1132c40_E0>>*>(&field_a8)
        ->~vector();
    Unk_1132c40_Self_a0* p13 = field_a0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1132c40_Self_a0_48*>(&p13->field_48)->vf3();
        field_a0 = nullptr;
    }
}
