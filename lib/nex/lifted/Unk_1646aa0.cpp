// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1646aa0_Self_e0;
struct Unk_24558a8_0 {
    virtual ~Unk_24558a8_0() {}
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
    virtual void vf16(void*, u32);
    virtual void vf17();
    u8 _8[0x98];
};
struct Unk_24558a8_a0 {
    virtual ~Unk_24558a8_a0() {}
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, u32);
    virtual void vf17();
};
struct Unk_24558a8 : Unk_24558a8_0, Unk_24558a8_a0 {
    virtual void vf16(void*, u32);
    ~Unk_24558a8();
    u32 field_a8;
    u8 _ac[0x34];
    Unk_1646aa0_Self_e0* field_e0;
    u8 _e8[0x9c];
    u32 field_184;
    u8 _188[0x20];
    u8 field_1a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24558a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1a8, 0x1a8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_1646aa0_Arg1 {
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
    virtual void vf20(const char*, void*);
};
struct Unk_1646aa0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, u32);
};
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
struct Unk_1646aa0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1646aa0_S0, field_20, 0x20);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_1646810(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x7101646aa0
void Unk_24558a8::vf16(void* a0, u32 a1) {
    Unk_1646aa0_Arg1* p1_ = static_cast<Unk_1646aa0_Arg1*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1646aa0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, field_a8) != 0) {
        field_184 = a1;
        if (a1 == 0x133) {
            p1_->vf20("Location", field_1a8);
        }
        if (field_184 - 1 > 0x12a) {
            return;
        }
        field_e0->vf4(p1_, a1);
        return;
    }
    Unk_15bbc10 l0(0x80010004);
    Unk_1646810(this, &l0);
}
