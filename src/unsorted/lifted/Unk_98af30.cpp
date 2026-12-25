// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23c1688_0 {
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
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    void vf0();
    Unk_23c1688(void*, void*, void*, void*);
    u8 _58[0x450];
};
struct Unk_23c2640 : Unk_23c1688 {
    void vf0();
    Unk_23c2640(void*, void*, void*, void*);
    u64 field_4a8;
    u32 field_4b0;
    u8 field_4b4;
    u8 _4b5[0x3];
    u64 field_4b8;
    u64 field_4c0;
    u32 field_4c8;
    u16 field_4cc;
    u8 _4ce[0x2];
    u32 field_4d0;
    u16 field_4d4;
    u8 _4d6[0x2];
    u64 field_4d8;
    u32 field_4e0;
    u8 _4e4[0x4];
    u64 field_4e8;
    u8 field_4f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_4f0, 0x4f0);

// 0x710098af30
Unk_23c2640::Unk_23c2640(void* a0, void* a1, void* a2, void* a3) : Unk_23c1688(a0, a1, a2, a3) {
    field_4a8 = 0;
    field_4b0 = 0;
    field_4b4 = 1;
    field_4b8 = 0x3f8000003f800000;
    field_4c0 = 0xf3f800000;
    field_4c8 = 0;
    field_4cc = 0;
    field_4d0 = 0;
    field_4d4 = 0;
    field_4d8 = 0;
    field_4e0 = static_cast<u32>(-1);
    field_4e8 = 0;
    memset(field_4f0, 0, 0xc);
}
