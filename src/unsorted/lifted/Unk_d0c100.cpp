// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_d0c100_Self_558;
struct Unk_d0c100_Self_578;
struct Unk_d0c100_Self_580;
struct Unk_d0c100_Self_7e0;
struct Unk_d0c100_Self_7e8;
struct Unk_d0c100_Self_808;
struct Unk_d0c100_Self_bc0;
struct Unk_d0c100_Self_bc8;
struct Unk_d0c100_Self_c00;
struct Unk_d0c100_Self_c10;
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u8 _0[0x558];
    Unk_d0c100_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_d0c100_Self_578* field_578;
    Unk_d0c100_Self_580* field_580;
    u8 _588[0x258];
    Unk_d0c100_Self_7e0* field_7e0;
    Unk_d0c100_Self_7e8* field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u8 _800[0x8];
    Unk_d0c100_Self_808* field_808;
    u8 _810[0x3b0];
    Unk_d0c100_Self_bc0* field_bc0;
    Unk_d0c100_Self_bc8* field_bc8;
    u64 field_bd0;
    u64 field_bd8;
    u8 _be0[0x20];
    Unk_d0c100_Self_c00* field_c00;
    u8 _c08[0x8];
    Unk_d0c100_Self_c10* field_c10;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_c10, 0xc10);
struct Unk_d0c100_Self_c10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_c00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_bc0_8;
struct Unk_d0c100_Self_bc0 {
    u8 _0[0x8];
    Unk_d0c100_Self_bc0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_bc0, field_8, 0x8);
struct Unk_d0c100_Self_bc0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_bc8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d0c100_Self_808_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_7e0 {
    virtual void vf0();
};
struct Unk_d0c100_Self_7e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d0c100_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0c100_Self_c10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_c10, field_48, 0x48);
struct Unk_d0c100_Self_c00 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_c00, field_48, 0x48);
struct Unk_d0c100_Self_bc0_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_bc0_8, field_48, 0x48);
struct Unk_d0c100_Self_808 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_808, field_48, 0x48);
struct Unk_d0c100_Self_580 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_580, field_48, 0x48);
struct Unk_d0c100_Self_578 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_578, field_48, 0x48);
struct Unk_d0c100_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0c100_Self_558, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_23e7750_0 {
    virtual ~Unk_23e7750_0();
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
struct Unk_23e7750_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e7750_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e7750 : Unk_23e7750_0, Unk_23e7750_48, Unk_23e7750_50 {
    ~Unk_23e7750();
    Unk_23e7750() {}
};
struct Unk_2419f78 {
    virtual ~Unk_2419f78();
    Unk_2419f78() {}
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
struct Unk_23ea898_0 {
    virtual ~Unk_23ea898_0();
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
struct Unk_23ea898_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ea898_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ea898 : Unk_23ea898_0, Unk_23ea898_48, Unk_23ea898_50 {
    ~Unk_23ea898();
    Unk_23ea898() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100d0c100
void Unk_d0c100(void* a0) {
    new (a0) Unk_23e7750;
    Unk_d0c100_Self_c10* p0 = static_cast<Unk_23dcdd0*>(a0)->field_c10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_c10_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_c10 = nullptr;
    }
    Unk_d0c100_Self_c00* p1 = static_cast<Unk_23dcdd0*>(a0)->field_c00;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_c00_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_c00 = nullptr;
    }
    Unk_d0c100_Self_bc0* p2 = static_cast<Unk_23dcdd0*>(a0)->field_bc0;
    static_cast<Unk_23dcdd0*>(a0)->field_bc0 = nullptr;
    if (p2 != nullptr) {
        Unk_d0c100_Self_bc0_8* p3 = p2->field_8;
        new (p2) Unk_23a8158;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_d0c100_Self_bc0_8_48*>(&p3->field_48)->vf3();
            p2->field_8 = nullptr;
        }
        static_cast<Unk_23dcdd0*>(a0)->field_bc8->vf3(p2, static_cast<Unk_23dcdd0*>(a0)->field_bd0,
                                                      static_cast<Unk_23dcdd0*>(a0)->field_bd8);
    }
    new (a0) Unk_23ea898;
    Unk_d0c100_Self_808* p4 = static_cast<Unk_23dcdd0*>(a0)->field_808;
    new (static_cast<u8*>(a0) + 0x800) Unk_2419f78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_808_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_808 = nullptr;
    }
    Unk_d0c100_Self_7e0* p5 = static_cast<Unk_23dcdd0*>(a0)->field_7e0;
    static_cast<Unk_23dcdd0*>(a0)->field_7e0 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        static_cast<Unk_23dcdd0*>(a0)->field_7e8->vf3(p5, static_cast<Unk_23dcdd0*>(a0)->field_7f0,
                                                      static_cast<Unk_23dcdd0*>(a0)->field_7f8);
    }
    Unk_d0c100_Self_580* p6 = static_cast<Unk_23dcdd0*>(a0)->field_580;
    new (a0) Unk_23e4758;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_580_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_580 = nullptr;
    }
    Unk_d0c100_Self_578* p7 = static_cast<Unk_23dcdd0*>(a0)->field_578;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_578_48*>(&p7->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_578 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23dcdd0*>(a0)->field_564));
    Unk_d0c100_Self_558* p8 = static_cast<Unk_23dcdd0*>(a0)->field_558;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d0c100_Self_558_48*>(&p8->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_558 = nullptr;
    }
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}
