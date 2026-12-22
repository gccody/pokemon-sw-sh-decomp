// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_d5c100_Self_558;
struct Unk_d5c100_Self_578;
struct Unk_d5c100_Self_580;
struct Unk_d5c100_Self_5d8;
struct Unk_d5c100_Self_798;
struct Unk_d5c100_Self_8f8;
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u8 _0[0x558];
    Unk_d5c100_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_d5c100_Self_578* field_578;
    Unk_d5c100_Self_580* field_580;
    u8 _588[0x48];
    u8 field_5d0[0x8];
    Unk_d5c100_Self_5d8* field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x100];
    u64 field_780;
    u64 field_788;
    u64 field_790;
    Unk_d5c100_Self_798* field_798;
    u8 _7a0[0x158];
    Unk_d5c100_Self_8f8* field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_8f8, 0x8f8);
struct Unk_d5c100_Self_8f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c100_Self_798 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d5c100_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c100_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c100_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c100_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c100_Self_8f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5c100_Self_8f8, field_48, 0x48);
struct Unk_d5c100_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5c100_Self_5d8, field_48, 0x48);
struct Unk_d5c100_Self_580 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5c100_Self_580, field_48, 0x48);
struct Unk_d5c100_Self_578 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5c100_Self_578, field_48, 0x48);
struct Unk_d5c100_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5c100_Self_558, field_48, 0x48);
struct Unk_23ec020_0 {
    virtual ~Unk_23ec020_0();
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_23ec020_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ec020_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ec020 : Unk_23ec020_0, Unk_23ec020_48, Unk_23ec020_50 {
    ~Unk_23ec020();
    Unk_23ec020() {}
};
struct Unk_23e4758_0 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_23e4758_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e4758_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4758 : Unk_23e4758_0, Unk_23e4758_48, Unk_23e4758_50 {
    void vf0();
    Unk_23e4758() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100d5c100
void Unk_d5c100(void* a0) {
    new (a0) Unk_23ec020;
    Unk_d5c100_Self_8f8* p0 = static_cast<Unk_23dcdd0*>(a0)->field_8f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5c100_Self_8f8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_8f8 = nullptr;
    }
    u64 v0 = static_cast<Unk_23dcdd0*>(a0)->field_780;
    if (v0 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_788 = v0;
        u64 v1 = static_cast<Unk_23dcdd0*>(a0)->field_790 - v0;
        static_cast<Unk_23dcdd0*>(a0)->field_798->vf3(v0, v1, 4);
    }
    Unk_d5c100_Self_5d8* p1 = static_cast<Unk_23dcdd0*>(a0)->field_5d8;
    new (static_cast<u8*>(a0) + 0x5d0) Unk_236d3d8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), static_cast<Unk_23dcdd0*>(a0)->field_5d0);
        Unk_d5c100_Self_5d8* p2 = static_cast<Unk_23dcdd0*>(a0)->field_5d8;
        static_cast<Unk_23dcdd0*>(a0)->field_5d8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_d5c100_Self_5d8_48*>(&p2->field_48)->vf3();
        }
    } else {
        static_cast<Unk_23dcdd0*>(a0)->field_5d8 = nullptr;
    }
    u64 v2 = static_cast<Unk_23dcdd0*>(a0)->field_668;
    if (v2 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_678 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_670 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_668 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(static_cast<Unk_23dcdd0*>(a0)->field_680);
    }
    u64 v3 = static_cast<Unk_23dcdd0*>(a0)->field_5e8;
    if (v3 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_5f8 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_5f0 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_5e8 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(static_cast<Unk_23dcdd0*>(a0)->field_600);
    }
    Unk_d5c100_Self_5d8* p3 = static_cast<Unk_23dcdd0*>(a0)->field_5d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d5c100_Self_5d8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_5d8 = nullptr;
    }
    Unk_d5c100_Self_580* p4 = static_cast<Unk_23dcdd0*>(a0)->field_580;
    new (a0) Unk_23e4758;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d5c100_Self_580_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_580 = nullptr;
    }
    Unk_d5c100_Self_578* p5 = static_cast<Unk_23dcdd0*>(a0)->field_578;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d5c100_Self_578_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_578 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23dcdd0*>(a0)->field_564));
    Unk_d5c100_Self_558* p6 = static_cast<Unk_23dcdd0*>(a0)->field_558;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d5c100_Self_558_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_558 = nullptr;
    }
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}
