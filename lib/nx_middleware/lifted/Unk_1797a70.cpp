// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_246b2b8_0 {
    virtual ~Unk_246b2b8_0() {}
};
struct Unk_246b2b8 : Unk_246b2b8_0 {
    ~Unk_246b2b8();
    u8 field_8[0x78];
    u8 field_80[0x10];
    u8 field_90[0x10];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_a0, 0xa0);
struct Unk_246b2d8_0 {
    virtual void vf0();
    virtual ~Unk_246b2d8_0() {}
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
};
struct Unk_246b2d8 : Unk_246b2d8_0 {
    ~Unk_246b2d8();
    u8 _8[0x10];
    u8 field_18[0x10];
    u8 field_28[0x10];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246b2d8, field_38, 0x38);
struct Unk_2494108_0 {
    virtual ~Unk_2494108_0() {}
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
};
struct Unk_2494108 : Unk_2494108_0 {
    ~Unk_2494108();
};
void Unk_17b3330_update(u64);
void Unk_17b8250_update(u64);
void Unk_179aa60_update(u64);
void Unk_1799a10_update(u64);
void Unk_17b2c00(u64);
void Unk_17a9e80();

// 0x7101797a70
Unk_246b2b8::~Unk_246b2b8() {
    Unk_17b3330_update(reinterpret_cast<u64>(field_a0));
    Unk_17b8250_update(reinterpret_cast<u64>(field_90));
    Unk_179aa60_update(reinterpret_cast<u64>(field_80));
    Unk_1799a10_update(reinterpret_cast<u64>(field_8));
}

// 0x71017985a0
Unk_246b2d8::~Unk_246b2d8() {
    Unk_17b3330_update(reinterpret_cast<u64>(field_38));
    Unk_17b8250_update(reinterpret_cast<u64>(field_28));
    Unk_179aa60_update(reinterpret_cast<u64>(field_18));
    Unk_17b2c00(reinterpret_cast<u64>(this));
}

// 0x71017bbdf0
Unk_2494108::~Unk_2494108() {
    Unk_17a9e80();
}
