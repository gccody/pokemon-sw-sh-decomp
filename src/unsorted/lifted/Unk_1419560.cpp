// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_1419560_Self_580;
struct Unk_1419560_Self_708;
struct Unk_1419560_Self_810;
struct Unk_1419560_Self_818;
struct Unk_2438f20 : Unk_23f41d0 {
    ~Unk_2438f20();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_1419560_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x168];
    u8 field_700[0x8];
    Unk_1419560_Self_708* field_708;
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u8 field_730[0x60];
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
    u8 field_7b0[0x60];
    Unk_1419560_Self_810* field_810;
    Unk_1419560_Self_818* field_818;
};
PKMN_OFFSET_ASSERT(Unk_2438f20, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_2438f20, field_818, 0x818);
struct Unk_1419560_Self_818_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1419560_Self_810_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1419560_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1419560_Self_580 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1419560_Self_818 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1419560_Self_818, field_48, 0x48);
struct Unk_1419560_Self_810 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1419560_Self_810, field_48, 0x48);
struct Unk_1419560_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1419560_Self_708, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_2438e00 {
    virtual ~Unk_2438e00();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2438e00() {}
};
struct Unk_2438e40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2438e40() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_14221f0_Self_580;
struct Unk_2439538 : Unk_23f41d0 {
    ~Unk_2439538();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_14221f0_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
};
PKMN_OFFSET_ASSERT(Unk_2439538, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_2439538, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2439538, field_590, 0x590);
struct Unk_14221f0_Self_580 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2439680 {
    virtual ~Unk_2439680();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2439680() {}
};
struct Unk_24396c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24396c0() {}
};
struct Unk_1425310_Self_580;
struct Unk_1425310_Self_708;
struct Unk_24399b0 : Unk_23f41d0 {
    ~Unk_24399b0();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_1425310_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x170];
    Unk_1425310_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_24399b0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_24399b0, field_708, 0x708);
struct Unk_1425310_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1425310_Self_580 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1425310_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1425310_Self_708, field_48, 0x48);
struct Unk_2439890 {
    virtual ~Unk_2439890();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2439890() {}
};
struct Unk_24398d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24398d0() {}
};
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x10];
};
struct Unk_1425730_Self_70;
struct Unk_1425730_Self_90;
struct Unk_1425730_Self_b0;
struct Unk_1425730_Self_c8;
struct Unk_2439900 : Unk_23f4318 {
    ~Unk_2439900();
    static void operator delete(void*) {}
    void* field_68;
    Unk_1425730_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u8 field_88[0x8];
    Unk_1425730_Self_90* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_1425730_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x8];
    Unk_1425730_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2439900, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2439900, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2439900, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2439900, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2439900, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2439900, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2439900, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2439900, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2439900, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2439900, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2439900, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2439900, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2439900, field_170, 0x170);
struct Unk_1425730_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1425730_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1425730_Self_90 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1425730_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1425730_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1425730_Self_c8, field_48, 0x48);
struct Unk_1425730_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1425730_Self_b0, field_48, 0x48);
struct Unk_2439b28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2439b28() {}
};
struct Unk_142a310_Self_58;
struct Unk_142a310_Self_68;
struct Unk_142a310_Self_70;
struct Unk_142a310_Self_b0;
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
    Unk_142a310_Self_58* field_58;
    u8 _60[0x8];
    Unk_142a310_Self_68* field_68;
    Unk_142a310_Self_70* field_70;
    u8 _78[0x18];
    u8 field_90[0x20];
    Unk_142a310_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
struct Unk_243a1a0 : Unk_239a418 {
    ~Unk_243a1a0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_142a310_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_142a310_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a310_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_68, field_48, 0x48);
struct Unk_142a310_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_70, field_48, 0x48);
struct Unk_142a310_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a310_Self_58, field_48, 0x48);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_142bbb0_Self_88;
struct Unk_142bbb0_Self_90;
struct Unk_142bbb0_Self_a8;
struct Unk_243a308 : Unk_23f4e40 {
    ~Unk_243a308();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_142bbb0_Self_88* field_88;
    Unk_142bbb0_Self_90* field_90;
    u64 field_98;
    u64 field_a0;
    Unk_142bbb0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_243a308, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243a308, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243a308, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_243a308, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243a308, field_a8, 0xa8);
struct Unk_142bbb0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142bbb0_Self_88_20;
struct Unk_142bbb0_Self_88_30;
struct Unk_142bbb0_Self_88_288;
struct Unk_142bbb0_Self_88_298;
struct Unk_142bbb0_Self_88 {
    u64 _0[0x4];
    Unk_142bbb0_Self_88_20* field_20;
    u8 _28[0x8];
    Unk_142bbb0_Self_88_30* field_30;
    u8 _38[0x250];
    Unk_142bbb0_Self_88_288* field_288;
    u8 _290[0x8];
    Unk_142bbb0_Self_88_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88, field_298, 0x298);
struct Unk_142bbb0_Self_88_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142bbb0_Self_88_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142bbb0_Self_88_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142bbb0_Self_88_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142bbb0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_142bbb0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_a8, field_48, 0x48);
struct Unk_142bbb0_Self_88_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88_298, field_48, 0x48);
struct Unk_142bbb0_Self_88_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88_288, field_48, 0x48);
struct Unk_142bbb0_Self_88_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88_30, field_48, 0x48);
struct Unk_142bbb0_Self_88_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142bbb0_Self_88_20, field_48, 0x48);
struct Unk_243a3d8 {
    virtual ~Unk_243a3d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_243a3d8() {}
};
struct Unk_243a440 {
    virtual ~Unk_243a440();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_243a440() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
extern u64 Unk_27f0770;
extern u64 Unk_27f07d8;
extern u64 Unk_27f0810;
void Unk_f598f0(void*);
extern u64 Unk_27f0828;
void Unk_142a090(void*, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_142a310_Self_58* p0 = static_cast<Unk_243a1a0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_142a310_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_243a1a0*>(this)->field_58 = nullptr;
}

// 0x7101419560
Unk_2438f20::~Unk_2438f20() {
    Unk_1419560_Self_818* p0 = field_818;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1419560_Self_818_48*>(&p0->field_48)->vf3();
        field_818 = nullptr;
    }
    Unk_1419560_Self_810* p1 = field_810;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1419560_Self_810_48*>(&p1->field_48)->vf3();
        field_810 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x700) Unk_236d3d8;
    Unk_1419560_Self_708* p2 = field_708;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), field_700);
        Unk_1419560_Self_708* p3 = field_708;
        field_708 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1419560_Self_708_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_708 = nullptr;
    }
    u64 v0 = field_798;
    if (v0 != 0) {
        void* p4 = field_7b0;
        field_7a8 = 0;
        field_7a0 = 0;
        field_798 = 0;
        field_790 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = field_718;
    if (v1 != 0) {
        void* p5 = field_730;
        field_728 = 0;
        field_720 = 0;
        field_718 = 0;
        field_710 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_1419560_Self_708* p6 = field_708;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1419560_Self_708_48*>(&p6->field_48)->vf3();
        field_708 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_2438e00;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_2438e40;
    Unk_27f0770 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x71014221f0
Unk_2439538::~Unk_2439538() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_2439680;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_24396c0;
    Unk_27f07d8 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x7101425310
Unk_24399b0::~Unk_24399b0() {
    Unk_1425310_Self_708* p0 = field_708;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1425310_Self_708_48*>(&p0->field_48)->vf3();
        field_708 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_2439890;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_24398d0;
    Unk_27f0810 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x7101425730
Unk_2439900::~Unk_2439900() {
    new (reinterpret_cast<u8*>(this) + 0xc0) Unk_236d3d8;
    Unk_1425730_Self_c8* p0 = field_c8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_c0);
        Unk_1425730_Self_c8* p1 = field_c8;
        field_c8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1425730_Self_c8_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_c8 = nullptr;
    }
    u64 v0 = field_158;
    if (v0 != 0) {
        void* p2 = field_170;
        field_160 = 0;
        field_168 = 0;
        field_150 = 0;
        field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_d8;
    if (v1 != 0) {
        void* p3 = field_f0;
        field_e0 = 0;
        field_e8 = 0;
        field_d0 = 0;
        field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1425730_Self_c8* p4 = field_c8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1425730_Self_c8_48*>(&p4->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_1425730_Self_b0* p5 = field_b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1425730_Self_b0_48*>(&p5->field_48)->vf3();
        field_b0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_2439b28;
    Unk_27f0828 = 0;
    if (field_a0 != 0) {
        field_90->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_88)->~Unk_236d228();
    void* p6 = field_68;
    field_68 = nullptr;
    if (p6 != nullptr) {
        Unk_f598f0(p6);
        field_70->vf3(p6, field_78, field_80);
    }
}

// 0x710142a310
Unk_243a1a0::~Unk_243a1a0() {
    Unk_142a310_Self_68* p1 = field_68;
    {
        Unk_239a418_Ref<void> l0;
        Unk_142a090(p1, &l0);
    }
    Unk_142a310_Self_68* p2 = field_68;
    field_68 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_68_48*>(&p2->field_48)->vf3();
    }
    Unk_142a310_Self_70* p3 = field_70;
    field_70 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_70_48*>(&p3->field_48)->vf3();
    }
    Unk_142a310_Self_b0* p4 = field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_142a310_Self_b0*>(field_90)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_142a310_Self_70* p5 = field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_70_48*>(&p5->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_142a310_Self_68* p6 = field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_142a310_Self_68_48*>(&p6->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x710142bbb0
Unk_243a308::~Unk_243a308() {
    Unk_142bbb0_Self_a8* p0 = field_a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142bbb0_Self_a8_48*>(&p0->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_142bbb0_Self_88* p1 = field_88;
    field_88 = nullptr;
    if (p1 != nullptr) {
        new (p1) Unk_243a3d8;
        Unk_142bbb0_Self_88_298* p2 = p1->field_298;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_142bbb0_Self_88_298_48*>(&p2->field_48)->vf3();
            p1->field_298 = nullptr;
        }
        Unk_142bbb0_Self_88_288* p3 = p1->field_288;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_142bbb0_Self_88_288_48*>(&p3->field_48)->vf3();
            p1->field_288 = nullptr;
        }
        new (p1) Unk_243a440;
        Unk_142bbb0_Self_88_30* p4 = p1->field_30;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_142bbb0_Self_88_30_48*>(&p4->field_48)->vf3();
            p1->field_30 = nullptr;
        }
        Unk_142bbb0_Self_88_20* p5 = p1->field_20;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_142bbb0_Self_88_20_48*>(&p5->field_48)->vf3();
            p1->field_20 = nullptr;
        }
        field_90->vf3(p1, field_98, field_a0);
    }
}
