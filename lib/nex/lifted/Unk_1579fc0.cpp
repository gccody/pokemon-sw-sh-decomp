// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_1579fc0_Arg4_f0;
struct Unk_1579fc0_Arg4 {
    u64 _0[0x1e];
    Unk_1579fc0_Arg4_f0* field_f0;
    Unk_1579fc0_Arg4_f0* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg4, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg4, field_f8, 0xf8);
struct Unk_1579fc0_Arg2 {
    u64 _0[0x3];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg2, field_18, 0x18);
struct Unk_1579fc0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Self, field_28, 0x28);
struct Unk_1579fc0_Arg4_f0 {
    u64 _0[0x7];
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_244b758_0 {
    virtual ~Unk_244b758_0() {}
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
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_244b758_a0 {
    virtual ~Unk_244b758_a0() {}
    virtual void vf14(void*);
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vf16();
};
struct Unk_157ef80_Arg1 {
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
    virtual void vf22(void*, u64);
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_157ef80_Arg1, field_c, 0xc);
struct Unk_157ef80_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157ef80_S0, field_20, 0x20);
struct Unk_244c798 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c798() {}
};
bool Unk_157a020(void*, void*, void*, void*, void*, void*, void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);

// 0x7101579fc0
bool Unk_1579fc0(void* a0, void* a1, void* a2, u64 a3, void* a4, u64 a5) {
    Unk_1579fc0_Self* self = static_cast<Unk_1579fc0_Self*>(a0);
    Unk_1579fc0_Arg2* p2_ = static_cast<Unk_1579fc0_Arg2*>(a2);
    Unk_1579fc0_Arg4* p4_ = static_cast<Unk_1579fc0_Arg4*>(a4);
    Unk_1579fc0_Arg4_f0* p0 = p4_->field_f0;
    Unk_1579fc0_Arg4_f0* p1 = p4_->field_f8;
    if (p0 != p1) {
        u8 v0 = p2_->field_18;
        Unk_1579fc0_Arg4_f0* p2 = p0 + 1;
        for (;;) {
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x2f) == v0 || p1 == p2) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    void* p3 = self->field_28;
    bool l0;
    l0 = a5 != 0;
    return Unk_157a020(p3, a1, p2_, reinterpret_cast<void*>(a3), p4_, &l0, reinterpret_cast<void*>(a5));
}
