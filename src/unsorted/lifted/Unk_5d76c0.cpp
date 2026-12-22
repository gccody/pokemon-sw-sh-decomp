// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_2399590 {
    Unk_2399590();
    u64 _0[0x52];
    u64 field_290;
    u32 field_298;
    bool field_29c;
    u8 _29d[0x3];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399590, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2399590, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b8, 0x2b8);
struct Unk_2399928_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399928_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399928_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399928 : Unk_2399928_0, Unk_2399928_48, Unk_2399928_50 {
    void vf0();
    Unk_2399928() {}
};
struct Unk_5d8300_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_5d8300_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2399a88;
struct Unk_2399a38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d8300_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399a88* vf2(u64, u64);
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
struct Unk_2399a88 {
    Unk_2399a88(u64);
    u64 _0[0x1];
    Unk_5d8300_Self_8* field_8;
    Unk_2399a88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2399a88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_48, 0x48);
struct Unk_5d8300_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern "C" void* memset(void*, int, unsigned long);

// 0x71005d76c0
void Unk_5d76c0(void* a0, u64) {
    memset(a0, 0, 0x29d);
    new (a0) Unk_2399590();
    static_cast<Unk_2399590*>(a0)->field_298 = 1;
    new (a0) Unk_2399928;
    static_cast<Unk_2399590*>(a0)->field_290 = 0;
    static_cast<Unk_2399590*>(a0)->field_2a0 = 0;
    static_cast<Unk_2399590*>(a0)->field_29c = false;
    static_cast<Unk_2399590*>(a0)->field_2b8 = 0;
    static_cast<Unk_2399590*>(a0)->field_2b0 = 0;
    static_cast<Unk_2399590*>(a0)->field_2a8 = 0;
}
