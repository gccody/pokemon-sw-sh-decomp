// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0() {}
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
    virtual ~Unk_23dc940_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual ~Unk_23dc940_50() {}
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    u8 _58[0x2f8];
    u64 _350;
    u64 _358;
    u8 _360[0x40];
};
struct Unk_d3c460_Self_448;
struct Unk_23e9f78 : Unk_23dc940 {
    ~Unk_23e9f78();
    static void operator delete(void*) {}
    u8 field_3a0[0x48];
    u64 _3e8;
    u64 _3f0;
    u64 _3f8;
    u64 _400;
    u64 _408;
    u8 _410[0x20];
    u64 field_430;
    u64 field_438;
    u64 field_440;
    Unk_d3c460_Self_448* field_448;
};
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_448, 0x448);
struct Unk_d3c460_Self_448 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23df3d0 {
    ~Unk_23df3d0();
};

// 0x7100d3c460
Unk_23e9f78::~Unk_23e9f78() {
    u64 v0 = field_430;
    if (v0 != 0) {
        field_438 = v0;
        u64 v1 = field_440;
        field_448->vf3(v0, v1 - v0, 4);
    }
    reinterpret_cast<Unk_23df3d0*>(field_3a0)->~Unk_23df3d0();
}
