// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23dcdd0_50 {
    virtual void vf6();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x408];
    u64 _460;
    u8 _468[0x48];
};
struct Unk_d5eea0_Self_4b0;
struct Unk_d5eea0_Self_530;
struct Unk_23e0468 : Unk_23dcdd0 {
    ~Unk_23e0468();
    virtual void vf69();
    static void operator delete(void*) {}
    Unk_d5eea0_Self_4b0* field_4b0;
    u8 _4b8[0x28];
    u64 _4e0;
    u64 _4e8;
    u8 _4f0[0x40];
    Unk_d5eea0_Self_530* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_530, 0x530);
struct Unk_d5eea0_Self_530_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5eea0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5eea0_Self_530 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5eea0_Self_530, field_48, 0x48);
struct Unk_d5eea0_Self_4b0 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5eea0_Self_4b0, field_48, 0x48);

// 0x7100d5eea0
Unk_23e0468::~Unk_23e0468() {
    Unk_d5eea0_Self_530* p0 = field_530;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5eea0_Self_530_48*>(&p0->field_48)->vf3();
        field_530 = nullptr;
    }
    Unk_d5eea0_Self_4b0* p1 = field_4b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d5eea0_Self_4b0_48*>(&p1->field_48)->vf3();
        field_4b0 = nullptr;
    }
}
