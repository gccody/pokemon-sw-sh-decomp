// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct __deque_base;
}
}  // namespace std
struct Unk_1231510_Self_58;
struct Unk_1231510_Self_60;
struct Unk_1231510_Self_98;
struct Unk_1231510_Self_228;
struct Unk_2419350_0 {
    virtual ~Unk_2419350_0() {}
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
    u8 _8[0x40];
};
struct Unk_2419350_48 {
    virtual ~Unk_2419350_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2419350 : Unk_2419350_0, Unk_2419350_48 {
    inline ~Unk_2419350();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_1231510_Self_58* field_58;
    Unk_1231510_Self_60* field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
    Unk_1231510_Self_98* field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0x170];
    std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>* field_220;
    Unk_1231510_Self_228* field_228;
    u64 field_230;
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_2419350, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2419350, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2419350, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2419350, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2419350, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2419350, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2419350, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2419350, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2419350, field_238, 0x238);
struct Unk_2424628 : Unk_2419350 {
    ~Unk_2424628();
    static void operator delete(void*) {}
};
struct Unk_1231510_Self_220_c0;
struct Unk_1231510_Self_220_c0_8 {
    Unk_1231510_Self_220_c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c0_8, field_0, 0x0);
struct Unk_1231510_Self_220_c8;
struct Unk_1231510_Self_220_d8;
template <>
struct std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>> {
    ~__deque_base();
    u64 _0[0xc];
    u8 field_60[0x60];
    Unk_1231510_Self_220_c0* field_c0;
    Unk_1231510_Self_220_c8* field_c8;
    u64 field_d0;
    Unk_1231510_Self_220_d8* field_d8;
};
struct Unk_1231510_Self_220_c8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_220_c8_10;
struct Unk_1231510_Self_220_c8 {
    Unk_1231510_Self_220_c0* field_0;
    Unk_1231510_Self_220_c8* field_8;
    Unk_1231510_Self_220_c8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_10, 0x10);
struct Unk_1231510_Self_220_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1231510_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1231510_Self_98 {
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
struct Unk_1231510_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_220_c0 {
    u64 _0[0x1];
    Unk_1231510_Self_220_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c0, field_8, 0x8);
struct Unk_1231510_Self_220_c8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8_10, field_48, 0x48);
struct Unk_1231510_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_60, field_48, 0x48);
struct Unk_1231510_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_58, field_48, 0x48);
struct Unk_2419240 {
    virtual ~Unk_2419240();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2419240() {}
};
struct Unk_2419280 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2419280() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
extern u64 Unk_27e9fc8;
inline Unk_2419350::~Unk_2419350() {
    Unk_1231510_Self_60* p0 = static_cast<Unk_2424628*>(this)->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1231510_Self_60_48*>(&p0->field_48)->vf3();
        static_cast<Unk_2424628*>(this)->field_60 = nullptr;
    }
    Unk_1231510_Self_58* p1 = static_cast<Unk_2424628*>(this)->field_58;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1231510_Self_58_48*>(&p1->field_48)->vf3();
    static_cast<Unk_2424628*>(this)->field_58 = nullptr;
}

// 0x7101231510
Unk_2424628::~Unk_2424628() {
    std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>* p2 = field_220;
    field_220 = nullptr;
    if (p2 != nullptr) {
        Unk_1231510_Self_220_c8* p3 = reinterpret_cast<Unk_1231510_Self_220_c8*>(&p2->field_c0);
        if (p2->field_d0 != 0) {
            Unk_1231510_Self_220_c0* p4 = p2->field_c0;
            Unk_1231510_Self_220_c8* p5 = p2->field_c8;
            p5->field_0->field_8 = p4->field_8;
            p4->field_8->field_0 = p5->field_0;
            p2->field_d0 = 0;
            Unk_1231510_Self_220_c8* p6 = p5;
            while (p6 != p3) {
                Unk_1231510_Self_220_c8* p7 = p6->field_8;
                Unk_1231510_Self_220_c8_10* p8 = p6->field_10;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_1231510_Self_220_c8_10_48*>(&p8->field_48)->vf3();
                    p6->field_10 = nullptr;
                }
                p2->field_d8->vf3(p6, 0x18, 8);
                p6 = p7;
            }
        }
        reinterpret_cast<std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>*>(p2->field_60)
            ->~__deque_base();
        p2->~__deque_base();
        field_228->vf3(p2, field_230, field_238);
    }
    new (reinterpret_cast<u8*>(this) + 0x68) Unk_2419240;
    new (reinterpret_cast<u8*>(this) + 0x90) Unk_2419280;
    Unk_27e9fc8 = 0;
    if (field_a8 != 0) {
        field_98->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_90)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x68) Unk_23daca0;
}
