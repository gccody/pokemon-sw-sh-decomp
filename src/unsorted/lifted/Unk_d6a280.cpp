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
struct Unk_d6a280_Self_558;
struct Unk_d6a280_Self_578;
struct Unk_d6a280_Self_580;
struct Unk_d6a280_Self_6d8;
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u8 _0[0x558];
    Unk_d6a280_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_d6a280_Self_578* field_578;
    Unk_d6a280_Self_580* field_580;
    u8 _588[0x138];
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    Unk_d6a280_Self_6d8* field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_6d8, 0x6d8);
struct Unk_d6a280_Self_6d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d6a280_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6a280_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6a280_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6a280_Self_580 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6a280_Self_580, field_48, 0x48);
struct Unk_d6a280_Self_578 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6a280_Self_578, field_48, 0x48);
struct Unk_d6a280_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6a280_Self_558, field_48, 0x48);
struct Unk_23ecd18_0 {
    virtual ~Unk_23ecd18_0();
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
struct Unk_23ecd18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ecd18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ecd18 : Unk_23ecd18_0, Unk_23ecd18_48, Unk_23ecd18_50 {
    ~Unk_23ecd18();
    Unk_23ecd18() {}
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
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100d6a280
void Unk_d6a280(void* a0) {
    u64 v0 = static_cast<Unk_23dcdd0*>(a0)->field_6c0;
    new (a0) Unk_23ecd18;
    if (v0 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_6c8 = v0;
        u64 v1 = static_cast<Unk_23dcdd0*>(a0)->field_6d0;
        static_cast<Unk_23dcdd0*>(a0)->field_6d8->vf3(v0, v1 - v0, 0x10);
    }
    Unk_d6a280_Self_580* p0 = static_cast<Unk_23dcdd0*>(a0)->field_580;
    new (a0) Unk_23e4758;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d6a280_Self_580_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_580 = nullptr;
    }
    Unk_d6a280_Self_578* p1 = static_cast<Unk_23dcdd0*>(a0)->field_578;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d6a280_Self_578_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_578 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23dcdd0*>(a0)->field_564));
    Unk_d6a280_Self_558* p2 = static_cast<Unk_23dcdd0*>(a0)->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d6a280_Self_558_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_558 = nullptr;
    }
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}
