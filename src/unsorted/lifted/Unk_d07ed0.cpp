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
    u8 _358[0x48];
};
struct Unk_d07ed0_Self_c40;
struct Unk_d07ed0_Self_c58;
struct Unk_23e7560 : Unk_23dc940 {
    inline ~Unk_23e7560();
    static void operator delete(void*) {}
    u8 field_3a0[0x850];
    u64 _bf0;
    u8 _bf8[0x10];
    u64 _c08;
    u64 _c10;
    u8 _c18[0x28];
    Unk_d07ed0_Self_c40* field_c40;
    u8 _c48[0x10];
    Unk_d07ed0_Self_c58* field_c58;
};
PKMN_OFFSET_ASSERT(Unk_23e7560, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_c58, 0xc58);
struct Unk_23e7370 : Unk_23e7560 {
    ~Unk_23e7370();
    static void operator delete(void*) {}
};
struct Unk_d07ed0_Self_c58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d07ed0_Self_c40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d07ed0_Self_c58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07ed0_Self_c58, field_48, 0x48);
struct Unk_d07ed0_Self_c40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07ed0_Self_c40, field_48, 0x48);
void Unk_d083b0(void*);
inline Unk_23e7560::~Unk_23e7560() {
    Unk_d083b0(static_cast<Unk_23e7370*>(this)->field_3a0);
}

// 0x7100d07ed0
Unk_23e7370::~Unk_23e7370() {
    Unk_d07ed0_Self_c58* p0 = field_c58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d07ed0_Self_c58_48*>(&p0->field_48)->vf3();
        field_c58 = nullptr;
    }
    Unk_d07ed0_Self_c40* p1 = field_c40;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d07ed0_Self_c40_48*>(&p1->field_48)->vf3();
        field_c40 = nullptr;
    }
}
