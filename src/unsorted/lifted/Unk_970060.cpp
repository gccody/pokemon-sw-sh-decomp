// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0();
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
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    Unk_23dc940(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u8 _58[0x358];
};
struct Unk_23c1688_Base : Unk_23dc940 {
    ~Unk_23c1688_Base();
    Unk_23c1688_Base(void*, void*, void*, void*);
    void* field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_23c1688_Base, field_3b0, 0x3b0);
struct Unk_23c1688 : Unk_23c1688_Base {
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
    void vf0();
    Unk_23c1688(void*, void*, void*, void*);
    u32 field_3b8;
    u8 _3bc[0x30];
    u32 field_3ec;
    float32x4_t field_3f0;
    float32x4_t field_400;
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u32 field_460;
    u16 field_464;
    u8 _466[0x2];
    u64 field_468;
    u64 field_470;
    u64 field_478;
    u64 field_480;
    u64 field_488;
    u64 field_490;
    u64 field_498;
    u64 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_23c1688, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_3ec, 0x3ec);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_4a0, 0x4a0);
void Unk_963700(void*, void*);
inline Unk_23c1688_Base::Unk_23c1688_Base(void* a0, void* a1, void* a2, void* a3)
    : Unk_23dc940(static_cast<Unk_239a418_Allocator*>(a1),
                  *static_cast<Unk_ccb8c0_Field78*>(a2),
                  static_cast<const Unk_Table*>(a3)) {
    field_3b0 = a0;
}

// 0x7100970060
Unk_23c1688::Unk_23c1688(void* a0, void* a1, void* a2, void* a3)
    : Unk_23c1688_Base(a0, a1, a2, a3) {
    field_3b8 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3bc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3c4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3dc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3e4) = 0;
    field_3ec = 0;
    field_3f0 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    field_400 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    field_410 = 0;
    field_418 = 0;
    field_420 = 0;
    field_428 = 0;
    field_430 = 0;
    field_438 = 0;
    field_440 = 0;
    field_448 = 0;
    field_450 = 0;
    field_458 = 0;
    field_460 = 0x101;
    field_464 = 0x101;
    field_468 = 0;
    field_470 = 0;
    field_478 = 0;
    field_480 = 0;
    field_488 = 0;
    field_490 = 0;
    field_498 = 0;
    field_4a0 = 0;
    Unk_963700(a0, this);
}
