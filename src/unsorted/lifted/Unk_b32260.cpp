// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23c1b18;
struct Unk_23cf3c0;
struct Unk_59b060;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_b32260_Self {
    u32 _0[0x23];
    u32 field_8c;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    s64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b32260_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b32260_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b32260_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b32260_Self, field_a0, 0xa0);
struct Unk_b33b80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b33b80_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b33b80_Self, field_58, 0x58);
struct Unk_b33b80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b33b80_Arg1_0, field_48, 0x48);
struct Unk_b33b80_S0 {
    u64 _0[0x3];
};
struct Unk_b33bf0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_b33bf0_Arg1_0;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_b33bf0_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_b33bf0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b33bf0_Self, field_58, 0x58);
struct Unk_b33bf0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b33bf0_Arg1_0, field_48, 0x48);
struct Unk_b33bf0_S0 {
    u64 _0[0x3];
};
struct Unk_b33cd0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b33cd0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b33cd0_Self, field_58, 0x58);
struct Unk_b33cd0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b33cd0_Arg1_0, field_48, 0x48);
struct Unk_b33cd0_S0 {
    u64 _0[0x3];
};
struct Unk_b399d0_Self_18;
struct Unk_b399d0_Self_58;
struct Unk_b399d0_Self {
    u64 _0[0x3];
    Unk_b399d0_Self_18* field_18;
    u8 _20[0x38];
    Unk_b399d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b399d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b399d0_Self, field_58, 0x58);
struct Unk_b399d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b399d0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b399d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b399d0_Self_58, field_48, 0x48);
struct Unk_b399d0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b399d0_Self_18, field_48, 0x48);
struct Unk_23cf278 {
    virtual ~Unk_23cf278();
    Unk_23cf278() {}
};
struct Unk_23cf298 {
    virtual ~Unk_23cf298();
    Unk_23cf298() {}
};
struct Unk_b39a40_Self_18;
struct Unk_b39a40_Self {
    u64 _0[0x3];
    Unk_b39a40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b39a40_Self, field_18, 0x18);
struct Unk_b39a40_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b39a40_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b39a40_Self_18, field_48, 0x48);
struct Unk_b39b10_Self_18;
struct Unk_b39b10_Self_58;
struct Unk_b39b10_Self_70;
struct Unk_b39b10_Self {
    u64 _0[0x3];
    Unk_b39b10_Self_18* field_18;
    u8 _20[0x38];
    Unk_b39b10_Self_58* field_58;
    u8 _60[0x10];
    Unk_b39b10_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_b39b10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b39b10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b39b10_Self, field_70, 0x70);
struct Unk_b39b10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b39b10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b39b10_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b39b10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b39b10_Self_70, field_48, 0x48);
struct Unk_b39b10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b39b10_Self_58, field_48, 0x48);
struct Unk_b39b10_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b39b10_Self_18, field_48, 0x48);
struct Unk_23cf2d8 {
    virtual ~Unk_23cf2d8();
    Unk_23cf2d8() {}
};
struct Unk_b3c680_Self_20;
struct Unk_b3c680_Self_40;
struct Unk_b3c680_Self_48;
struct Unk_b3c680_Self_50;
struct Unk_b3c680_Self_58;
struct Unk_b3c680_Self_60;
struct Unk_b3c680_Self_68;
struct Unk_b3c680_Self_70;
struct Unk_b3c680_Self_78;
struct Unk_b3c680_Self_80;
struct Unk_b3c680_Self {
    u64 _0[0x4];
    Unk_b3c680_Self_20* field_20;
    u8 _28[0x18];
    Unk_b3c680_Self_40* field_40;
    Unk_b3c680_Self_48* field_48;
    Unk_b3c680_Self_50* field_50;
    Unk_b3c680_Self_58* field_58;
    Unk_b3c680_Self_60* field_60;
    Unk_b3c680_Self_68* field_68;
    Unk_b3c680_Self_70* field_70;
    Unk_b3c680_Self_78* field_78;
    Unk_b3c680_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b3c680_Self, field_80, 0x80);
struct Unk_b3c680_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3c680_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b3c680_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_80, field_48, 0x48);
struct Unk_b3c680_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_78, field_48, 0x48);
struct Unk_b3c680_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_70, field_48, 0x48);
struct Unk_b3c680_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_68, field_48, 0x48);
struct Unk_b3c680_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_60, field_48, 0x48);
struct Unk_b3c680_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_58, field_48, 0x48);
struct Unk_b3c680_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_50, field_48, 0x48);
struct Unk_b3c680_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_48, field_48, 0x48);
struct Unk_b3c680_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_40, field_48, 0x48);
struct Unk_b3c680_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3c680_Self_20, field_48, 0x48);
struct Unk_23cf628 {
    virtual ~Unk_23cf628();
    Unk_23cf628() {}
};
struct Unk_23cf5c8 {
    virtual ~Unk_23cf5c8();
    Unk_23cf5c8() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f7e30;
struct Unk_b3e100_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f7e30* vf2(u64, u64);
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
struct Unk_23f7e30 {
    Unk_23f7e30(void*);
    u64 _0[0x1];
    Unk_b3e100_Arg1* field_8;
    Unk_23f7e30* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_b3e100_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b422a0_Self_20;
struct Unk_b422a0_Self {
    u64 _0[0x4];
    Unk_b422a0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b422a0_Self, field_20, 0x20);
struct Unk_b422a0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b422a0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b422a0_Self_20, field_48, 0x48);
struct Unk_b423e0_Self_18;
struct Unk_b423e0_Self {
    u64 _0[0x3];
    Unk_b423e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b423e0_Self, field_18, 0x18);
struct Unk_b423e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b423e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b423e0_Self_18, field_48, 0x48);
struct Unk_27d85c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_b42a40_Self_58;
struct Unk_b42a40_Self_68;
struct Unk_b42a40_Self_70;
struct Unk_b42a40_Self_78;
struct Unk_b42a40_Self_80;
struct Unk_b42a40_Self {
    u64 _0[0xb];
    Unk_b42a40_Self_58* field_58;
    u8 _60[0x8];
    Unk_b42a40_Self_68* field_68;
    Unk_b42a40_Self_70* field_70;
    Unk_b42a40_Self_78* field_78;
    Unk_b42a40_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42a40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42a40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42a40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42a40_Self, field_80, 0x80);
struct Unk_b42a40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42a40_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42a40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42a40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42a40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42a40_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self_80, field_48, 0x48);
struct Unk_b42a40_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self_78, field_48, 0x48);
struct Unk_b42a40_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self_70, field_48, 0x48);
struct Unk_b42a40_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self_68, field_48, 0x48);
struct Unk_b42a40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42a40_Self_58, field_48, 0x48);
struct Unk_23cf668_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23cf668_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf668_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf668 : Unk_23cf668_0, Unk_23cf668_48, Unk_23cf668_50 {
    void vf0();
    Unk_23cf668() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_b42b20_S0;
struct Unk_b42b20_S8;
struct Unk_b42b20_S6;
struct Unk_b42b20_S4;
struct Unk_b42b20_S2;
struct Unk_b42b20_S1 {
    u64 _0[0xb];
    Unk_b42b20_S0* field_58;
    u8 _60[0x8];
    Unk_b42b20_S8* field_68;
    Unk_b42b20_S6* field_70;
    Unk_b42b20_S4* field_78;
    Unk_b42b20_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42b20_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42b20_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42b20_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42b20_S1, field_80, 0x80);
struct Unk_b42b20_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42b20_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42b20_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42b20_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42b20_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42b20_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S2, field_48, 0x48);
struct Unk_b42b20_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S4, field_48, 0x48);
struct Unk_b42b20_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S6, field_48, 0x48);
struct Unk_b42b20_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S8, field_48, 0x48);
struct Unk_b42b20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42b20_S0, field_48, 0x48);
struct Unk_b42bf0_S0;
struct Unk_b42bf0_S8;
struct Unk_b42bf0_S6;
struct Unk_b42bf0_S4;
struct Unk_b42bf0_S2;
struct Unk_b42bf0_S1 {
    u64 _0[0xb];
    Unk_b42bf0_S0* field_58;
    u8 _60[0x8];
    Unk_b42bf0_S8* field_68;
    Unk_b42bf0_S6* field_70;
    Unk_b42bf0_S4* field_78;
    Unk_b42bf0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42bf0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42bf0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42bf0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42bf0_S1, field_80, 0x80);
struct Unk_b42bf0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42bf0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42bf0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42bf0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42bf0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42bf0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S2, field_48, 0x48);
struct Unk_b42bf0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S4, field_48, 0x48);
struct Unk_b42bf0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S6, field_48, 0x48);
struct Unk_b42bf0_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S8, field_48, 0x48);
struct Unk_b42bf0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42bf0_S0, field_48, 0x48);
struct Unk_b42ce0_S0;
struct Unk_b42ce0_S8;
struct Unk_b42ce0_S6;
struct Unk_b42ce0_S4;
struct Unk_b42ce0_S2;
struct Unk_b42ce0_S1 {
    u64 _0[0xb];
    Unk_b42ce0_S0* field_58;
    u8 _60[0x8];
    Unk_b42ce0_S8* field_68;
    Unk_b42ce0_S6* field_70;
    Unk_b42ce0_S4* field_78;
    Unk_b42ce0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42ce0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42ce0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42ce0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42ce0_S1, field_80, 0x80);
struct Unk_b42ce0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42ce0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42ce0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42ce0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42ce0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42ce0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S2, field_48, 0x48);
struct Unk_b42ce0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S4, field_48, 0x48);
struct Unk_b42ce0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S6, field_48, 0x48);
struct Unk_b42ce0_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S8, field_48, 0x48);
struct Unk_b42ce0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42ce0_S0, field_48, 0x48);
struct Unk_b42db0_S0;
struct Unk_b42db0_S8;
struct Unk_b42db0_S6;
struct Unk_b42db0_S4;
struct Unk_b42db0_S2;
struct Unk_b42db0_S1 {
    u64 _0[0xb];
    Unk_b42db0_S0* field_58;
    u8 _60[0x8];
    Unk_b42db0_S8* field_68;
    Unk_b42db0_S6* field_70;
    Unk_b42db0_S4* field_78;
    Unk_b42db0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b42db0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b42db0_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b42db0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b42db0_S1, field_80, 0x80);
struct Unk_b42db0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42db0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42db0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42db0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b42db0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b42db0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S2, field_48, 0x48);
struct Unk_b42db0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S4, field_48, 0x48);
struct Unk_b42db0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S6, field_48, 0x48);
struct Unk_b42db0_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S8, field_48, 0x48);
struct Unk_b42db0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b42db0_S0, field_48, 0x48);
struct Unk_23d19d8;
struct Unk_b43300_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d19d8* vf2(u64, u64);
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
struct Unk_b43300_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b43300_Arg5_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d19d8 {
    Unk_23d19d8(u32, void*, void*, void*);
    u64 _0[0x1];
    Unk_b43300_Arg1* field_8;
    Unk_23d19d8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_20, 0x20);
struct Unk_b43300_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b43300_Arg4_0, field_48, 0x48);
struct Unk_b43300_Arg5_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b43300_Arg5_0, field_48, 0x48);
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_23cf990 : Unk_2399bf0 {
    virtual void vf14();
    void vf0();
    Unk_23cf990();
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23cf990, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23cf990, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cf990, field_90, 0x90);
struct Unk_b48300_Self_90;
struct Unk_b48300_Self {
    u64 _0[0x12];
    Unk_b48300_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b48300_Self, field_90, 0x90);
struct Unk_b48300_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b48300_Self_90, field_50, 0x50);
struct Unk_b48350_Self_90;
struct Unk_b48350_Self {
    u64 _0[0x12];
    Unk_b48350_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b48350_Self, field_90, 0x90);
struct Unk_b48350_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b48350_Self_90, field_50, 0x50);
struct Unk_b483a0_Self_90;
struct Unk_b483a0_Self {
    u64 _0[0x12];
    Unk_b483a0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b483a0_Self, field_90, 0x90);
struct Unk_b483a0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b483a0_Self_90, field_50, 0x50);
struct Unk_b483f0_Self_90;
struct Unk_b483f0_Self {
    u64 _0[0x12];
    Unk_b483f0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b483f0_Self, field_90, 0x90);
struct Unk_b483f0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b483f0_Self_90, field_50, 0x50);
struct Unk_b486a0_Self_90;
struct Unk_b486a0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_b486a0_Self_90* vf3();
};
struct Unk_b486a0_Self {
    u64 _0[0x12];
    Unk_b486a0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b486a0_Self, field_90, 0x90);
struct Unk_b486a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b486a0_Self_90, field_48, 0x48);
struct Unk_b4a070_Self_1b0_60;
struct Unk_b4a070_Self_1b0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b4a070_Self_1b0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b4a070_Self_1b0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self_1b0, field_60, 0x60);
struct Unk_b4a070_Self_1b0_60 {
    virtual void* vf0();
};
struct Unk_b4a070_Self_1b8_60;
struct Unk_b4a070_Self_1b8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b4a070_Self_1b8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b4a070_Self_1b8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self_1b8, field_60, 0x60);
struct Unk_b4a070_Self_1b8_60 {
    virtual void* vf0();
};
struct Unk_b4a070_Self {
    u64 _0[0x2];
    void* field_10;
    u8 field_18[0x40];
    u8 field_58[0x158];
    Unk_b4a070_Self_1b0* field_1b0;
    Unk_b4a070_Self_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_b4a070_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_b4a070_Self, field_1b8, 0x1b8);
struct Unk_b56690_Self_280_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_18;
struct Unk_b56690_Self_138;
struct Unk_b56690_Self_240;
struct Unk_b56690_Self_248;
struct Unk_b56690_Self_250;
struct Unk_b56690_Self_258;
struct Unk_b56690_Self_260;
struct Unk_b56690_Self_268;
struct Unk_b56690_Self_270;
struct Unk_b56690_Self_278;
struct Unk_b56690_Self_280;
struct Unk_b56690_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_b56690_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x70];
    u8 field_130[0x8];
    Unk_b56690_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x60];
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u8 field_1e0[0x60];
    Unk_b56690_Self_240* field_240;
    Unk_b56690_Self_248* field_248;
    Unk_b56690_Self_250* field_250;
    Unk_b56690_Self_258* field_258;
    Unk_b56690_Self_260* field_260;
    Unk_b56690_Self_268* field_268;
    Unk_b56690_Self_270* field_270;
    Unk_b56690_Self_278* field_278;
    Unk_b56690_Self_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_b56690_Self, field_280, 0x280);
struct Unk_b56690_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56690_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b56690_Self_280 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_280, field_48, 0x48);
struct Unk_b56690_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_278, field_48, 0x48);
struct Unk_b56690_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_270, field_48, 0x48);
struct Unk_b56690_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_268, field_48, 0x48);
struct Unk_b56690_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_260, field_48, 0x48);
struct Unk_b56690_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_258, field_48, 0x48);
struct Unk_b56690_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_250, field_48, 0x48);
struct Unk_b56690_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_248, field_48, 0x48);
struct Unk_b56690_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_240, field_48, 0x48);
struct Unk_b56690_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_138, field_48, 0x48);
struct Unk_b56690_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56690_Self_18, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23cf1f0;
struct Unk_b568a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23cf1f0* vf2(u64, u64);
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
struct Unk_23cf1f0 {
    Unk_23cf1f0(void*, void*, void*);
    u64 _0[0x1];
    Unk_b568a0_Arg1* field_8;
    Unk_23cf1f0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cf1f0, field_20, 0x20);
struct Unk_b568a0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b568a0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b568a0_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b568a0_Arg4_0, field_48, 0x48);
struct Unk_b568a0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b568a0_Arg3_0, field_48, 0x48);
struct Unk_b57220_Self_0_18;
struct Unk_b57220_Self_0 {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10[0x8];
    Unk_b57220_Self_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b57220_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b57220_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b57220_Self_0, field_18, 0x18);
struct Unk_b57220_Local30_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    u64 _0[0x1];
    Unk_b57220_Local30_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_b57220_Self_0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b57220_Local30_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b57220_Self_0_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b57220_Self_0_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b57220_Self_0_18, field_190, 0x190);
struct Unk_b57220_Local30_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b57220_Local30_8, field_48, 0x48);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
bool Unk_1050060(void*);
u32 Unk_b32350(void*);
extern void* Unk_27f0358;
Unk_b33b80_S0 Unk_b392d0(void*, void*);
Unk_b33bf0_S0 Unk_b39540(void*, void*);
Unk_b33cd0_S0 Unk_b35f80(void*, void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
bool Unk_b406b0(u64, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_b414a0(u64, u32, u32);
void Unk_ed0960(Unk_59b060*, u64, u32);
void Unk_ed0a80(Unk_59b060*, u64);
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_b56ba0(void*, void*);

// 0x7100b32260
u32 Unk_b32260(void* a0) {
    Unk_b32260_Self* self = static_cast<Unk_b32260_Self*>(a0);
    u32 v0 = self->field_8c;
    switch (v0) {
        case 0:
            self->field_8c = 1;
            self->field_98 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            break;
        case 1: {
            u64 v1 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                self->field_98;
            self->field_a0 = v1;
            if (!!(static_cast<f64>(static_cast<s64>(v1)) / 1000000000.0 > 25.0)) {
                self->field_8c = 5;
            }
            if (Unk_1050060(Unk_27f0358)) {
                break;
            }
            self->field_8c = Unk_b32350(self);
            break;
        }
        case 4:
            return 2;
        case 5:
            return 3;
    }
    return self->field_90;
}

// 0x7100b33b80
Unk_b33b80_S0 Unk_b33b80(void* a0, void* a1) {
    Unk_b33b80_Self* self = static_cast<Unk_b33b80_Self*>(a0);
    Unk_b33b80_Arg1_0** p1_ = static_cast<Unk_b33b80_Arg1_0**>(a1);
    Unk_b33b80_S0 result;
    void* p0 = self->field_58;
    Unk_b33b80_Arg1_0* p1 = *p1_;
    Unk_b33b80_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b33b80_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    new (&result) Unk_b33b80_S0(Unk_b392d0(p0, &l0));
    Unk_b33b80_Arg1_0* p2 = l0;
    if (p2 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b33b80_Arg1_0_48*>(&p2->field_48)->vf3();
    l0 = nullptr;
    return result;
}

// 0x7100b33bf0
Unk_b33bf0_S0 Unk_b33bf0(const Unk_b33500_Self* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_b33bf0_Self* self = reinterpret_cast<Unk_b33bf0_Self*>(const_cast<Unk_b33500_Self*>(a0));
    Unk_b33bf0_S0 result;
    void* p0 = self->field_58;
    Unk_b33bf0_Arg1_0* p1 = (&a1)->field_0;
    Unk_b33bf0_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b33bf0_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    new (&result) Unk_b33bf0_S0(Unk_b39540(p0, &l0));
    Unk_b33bf0_Arg1_0* p2 = l0;
    if (p2 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b33bf0_Arg1_0_48*>(&p2->field_48)->vf3();
    l0 = nullptr;
    return result;
}

// 0x7100b33cd0
Unk_b33cd0_S0 Unk_b33cd0(void* a0, void* a1) {
    Unk_b33cd0_Self* self = static_cast<Unk_b33cd0_Self*>(a0);
    Unk_b33cd0_Arg1_0** p1_ = static_cast<Unk_b33cd0_Arg1_0**>(a1);
    Unk_b33cd0_S0 result;
    void* p0 = self->field_58;
    Unk_b33cd0_Arg1_0* p1 = *p1_;
    Unk_b33cd0_Arg1_0* l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b33cd0_Arg1_0_48*>(&p1->field_48)->vf2();
        l0 = p1;
        reinterpret_cast<Unk_b33cd0_Arg1_0_48*>(&p1->field_48)->vf2();
    } else {
        l0 = nullptr;
    }
    new (&result) Unk_b33cd0_S0(Unk_b35f80(p0, &l0, 0));
    Unk_b33cd0_Arg1_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b33cd0_Arg1_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b33cd0_Arg1_0_48*>(&p1->field_48)->vf3();
    return result;
}

// 0x7100b399d0
void Unk_b399d0(void* a0) {
    Unk_b399d0_Self* self = static_cast<Unk_b399d0_Self*>(a0);
    new (self) Unk_23cf278;
    Unk_b399d0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b399d0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
    }
    new (self) Unk_23cf298;
    Unk_b399d0_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b399d0_Self_18_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100b39a40
Unk_b39a40_Self_18* Unk_b39a40(void* a0) {
    Unk_b39a40_Self* self = static_cast<Unk_b39a40_Self*>(a0);
    new (self) Unk_23cf298;
    Unk_b39a40_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b39a40_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_b39a40_Self_18*>(r0);
    }
    return p0;
}

// 0x7100b39b10
void Unk_b39b10(void* a0) {
    Unk_b39b10_Self* self = static_cast<Unk_b39b10_Self*>(a0);
    new (self) Unk_23cf2d8;
    Unk_b39b10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b39b10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b39b10_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b39b10_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
    }
    new (self) Unk_23cf298;
    Unk_b39b10_Self_18* p2 = self->field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b39b10_Self_18_48*>(&p2->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100b3c680
Unk_b3c680_Self_20* Unk_b3c680(void* a0) {
    Unk_b3c680_Self* self = static_cast<Unk_b3c680_Self*>(a0);
    new (self) Unk_23cf628;
    Unk_b3c680_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b3c680_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b3c680_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b3c680_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_b3c680_Self_60* p4 = self->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_60_48*>(&p4->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_b3c680_Self_58* p5 = self->field_58;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_b3c680_Self_50* p6 = self->field_50;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_50_48*>(&p6->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_b3c680_Self_48* p7 = self->field_48;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_48_48*>(&p7->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_b3c680_Self_40* p8 = self->field_40;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b3c680_Self_40_48*>(&p8->field_48)->vf3();
        self->field_40 = nullptr;
    }
    new (self) Unk_23cf5c8;
    Unk_b3c680_Self_20* p9 = self->field_20;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b3c680_Self_20_48*>(&p9->field_48)->vf3();
        self->field_20 = nullptr;
        return reinterpret_cast<Unk_b3c680_Self_20*>(r0);
    }
    return p9;
}

// 0x7100b3e100
Unk_23f7e30* Unk_b3e100(void* a0, void* a1, void* a2) {
    Unk_b3e100_Arg1* p1_ = static_cast<Unk_b3e100_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f7e30* r1 = p1_->vf2(0x298, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f7e30(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x298;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_b3e100_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23f7e30* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23f7e30* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b3e100_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100b422a0
void Unk_b422a0(void* a0) {
    Unk_b422a0_Self* self = static_cast<Unk_b422a0_Self*>(a0);
    new (self) Unk_23cf5c8;
    Unk_b422a0_Self_20* p0 = self->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b422a0_Self_20_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100b423e0
void Unk_b423e0(void* a0) {
    Unk_b423e0_Self* self = static_cast<Unk_b423e0_Self*>(a0);
    new (self) Unk_23cf298;
    Unk_b423e0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b423e0_Self_18_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}

// 0x7100b426b0
Unk_239a418_Type* Unk_b426b0(void*) {
    return Unk_27d85c8::Unk_GetType();
}

// 0x7100b42a40
Unk_b42a40_Self_58* Unk_b42a40(void* a0) {
    Unk_b42a40_Self* self = static_cast<Unk_b42a40_Self*>(a0);
    new (self) Unk_23cf668;
    Unk_b42a40_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42a40_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42a40_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42a40_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42a40_Self_70* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42a40_Self_70_48*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42a40_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42a40_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b42a40_Self_58* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42a40_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42a40_Self_58*>(r0);
    }
    return p4;
}

// 0x7100b42b20
Unk_b42b20_S0* Unk_b42b20(void* a0) {
    Unk_b42b20_S1* self = reinterpret_cast<Unk_b42b20_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23cf668;
    Unk_b42b20_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42b20_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42b20_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42b20_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42b20_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42b20_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42b20_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42b20_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b42b20_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42b20_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42b20_S0*>(r0);
    }
    return p4;
}

// 0x7100b42bf0
Unk_b42bf0_S0* Unk_b42bf0(void* a0) {
    Unk_b42bf0_S1* self = reinterpret_cast<Unk_b42bf0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23cf668;
    Unk_b42bf0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42bf0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42bf0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42bf0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42bf0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42bf0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42bf0_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42bf0_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b42bf0_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42bf0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42bf0_S0*>(r0);
    }
    return p4;
}

// 0x7100b42ce0
Unk_b42ce0_S0* Unk_b42ce0(void* a0) {
    Unk_b42ce0_S1* self = reinterpret_cast<Unk_b42ce0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23cf668;
    Unk_b42ce0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42ce0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42ce0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42ce0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42ce0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42ce0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42ce0_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42ce0_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b42ce0_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42ce0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42ce0_S0*>(r0);
    }
    return p4;
}

// 0x7100b42db0
Unk_b42db0_S0* Unk_b42db0(void* a0) {
    Unk_b42db0_S1* self = reinterpret_cast<Unk_b42db0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23cf668;
    Unk_b42db0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b42db0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b42db0_S4* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b42db0_S5*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_b42db0_S6* p2 = self->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b42db0_S7*>(&p2->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_b42db0_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b42db0_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_b42db0_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b42db0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b42db0_S0*>(r0);
    }
    return p4;
}

// 0x7100b43300
Unk_23d19d8* Unk_b43300(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_b43300_Arg1* p1_ = static_cast<Unk_b43300_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    void** p3_ = static_cast<void**>(a3);
    Unk_b43300_Arg4_0** p4_ = static_cast<Unk_b43300_Arg4_0**>(a4);
    Unk_b43300_Arg5_0** p5_ = static_cast<Unk_b43300_Arg5_0**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23d19d8* r1 = p1_->vf2(0xd0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = *p2_;
    void* p0 = *p3_;
    Unk_b43300_Arg4_0* p1 = *p4_;
    Unk_b43300_Arg4_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b43300_Arg4_0_48*>(&p1->field_48)->vf2();
    }
    Unk_b43300_Arg5_0* p2 = *p5_;
    Unk_b43300_Arg5_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b43300_Arg5_0_48*>(&p2->field_48)->vf2();
    }
    new (r1) Unk_23d19d8(v1, p0, &l0, &l1);
    Unk_b43300_Arg5_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b43300_Arg5_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_b43300_Arg4_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b43300_Arg4_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100b46560
Unk_23cf990::Unk_23cf990() : Unk_2399bf0(0) {
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
}

// 0x7100b48300
bool Unk_b48300(void* a0) {
    Unk_b48300_Self* self = static_cast<Unk_b48300_Self*>(a0);
    Unk_b48300_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return false;
    }
    return Unk_b406b0(
        reinterpret_cast<u64>(
            (Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) & 1) != 0
                ? p0
                : nullptr),
        0);
}

// 0x7100b48350
void Unk_b48350(void* a0, u32 a1) {
    Unk_b48350_Self* self = static_cast<Unk_b48350_Self*>(a0);
    Unk_b48350_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    Unk_b414a0(reinterpret_cast<u64>(
                   (Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) & 1) != 0
                       ? p0
                       : nullptr),
               0, a1 & 1);
}

// 0x7100b483a0
bool Unk_b483a0(void* a0) {
    Unk_b483a0_Self* self = static_cast<Unk_b483a0_Self*>(a0);
    Unk_b483a0_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return false;
    }
    return Unk_b406b0(
        reinterpret_cast<u64>(
            (Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) & 1) != 0
                ? p0
                : nullptr),
        1);
}

// 0x7100b483f0
void Unk_b483f0(void* a0, u32 a1) {
    Unk_b483f0_Self* self = static_cast<Unk_b483f0_Self*>(a0);
    Unk_b483f0_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    Unk_b414a0(reinterpret_cast<u64>(
                   (Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) & 1) != 0
                       ? p0
                       : nullptr),
               1, a1 & 1);
}

// 0x7100b486a0
Unk_b486a0_Self_90* Unk_b486a0(Unk_23cf990* a0, const Unk_239a418_Ref<Unk_239a418>& a1) {
    Unk_b486a0_Self* self = reinterpret_cast<Unk_b486a0_Self*>(a0);
    Unk_b486a0_Self_90* p0 =
        *reinterpret_cast<Unk_b486a0_Self_90**>(const_cast<Unk_239a418_Ref<Unk_239a418>*>(&a1));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b486a0_Self_90_48*>(&p0->field_48)->vf2();
    }
    Unk_b486a0_Self_90* p1 = self->field_90;
    self->field_90 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_b486a0_Self_90_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x7100b4a070
void Unk_b4a070(void* a0) {
    Unk_b4a070_Self* self = static_cast<Unk_b4a070_Self*>(a0);
    Unk_ed0960(static_cast<Unk_59b060*>(self->field_10), reinterpret_cast<u64>(self->field_58), 0);
    Unk_ed0a80(static_cast<Unk_59b060*>(self->field_10), reinterpret_cast<u64>(self->field_18));
    Unk_b4a070_Self_1b0* p0 = self->field_1b0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b4a070_Self_1b0* p1 = self->field_1b0;
            void* p3;
            if (p1 != nullptr) {
                Unk_b4a070_Self_1b0_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r0 = p2->vf0();
                    void* r1 = Unk_23982a8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            Unk_ed0960(static_cast<Unk_59b060*>(p3), reinterpret_cast<u64>(self->field_58), 0);
            Unk_b4a070_Self_1b0* p4 = self->field_1b0;
            void* p6;
            if (p4 != nullptr) {
                Unk_b4a070_Self_1b0_60* p5 = p4->field_60;
                if (p5 != nullptr) {
                    void* r2 = p5->vf0();
                    void* r3 = Unk_23982a8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                    static_cast<Unk_239a418_Type*>(r3))) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<u8*>(p5) - 0x50;
                    }
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            Unk_ed0a80(static_cast<Unk_59b060*>(p6), reinterpret_cast<u64>(self->field_18));
        }
    }
    Unk_b4a070_Self_1b8* p7 = self->field_1b8;
    if (p7 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b4a070_Self_1b8* p8 = self->field_1b8;
    void* p10;
    if (p8 != nullptr) {
        Unk_b4a070_Self_1b8_60* p9 = p8->field_60;
        if (p9 != nullptr) {
            void* r4 = p9->vf0();
            void* r5 = Unk_23982a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                            static_cast<Unk_239a418_Type*>(r5))) {
                p10 = nullptr;
            } else {
                p10 = reinterpret_cast<u8*>(p9) - 0x50;
            }
        } else {
            p10 = nullptr;
        }
    } else {
        p10 = nullptr;
    }
    Unk_ed0960(static_cast<Unk_59b060*>(p10), reinterpret_cast<u64>(self->field_58), 0);
    Unk_b4a070_Self_1b8* p11 = self->field_1b8;
    void* p13;
    if (p11 != nullptr) {
        Unk_b4a070_Self_1b8_60* p12 = p11->field_60;
        if (p12 != nullptr) {
            void* r6 = p12->vf0();
            void* r7 = Unk_23982a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6),
                            static_cast<Unk_239a418_Type*>(r7))) {
                p13 = nullptr;
            } else {
                p13 = reinterpret_cast<u8*>(p12) - 0x50;
            }
        } else {
            p13 = nullptr;
        }
    } else {
        p13 = nullptr;
    }
    Unk_ed0a80(static_cast<Unk_59b060*>(p13), reinterpret_cast<u64>(self->field_18));
}

// 0x7100b56690
Unk_b56690_Self_18* Unk_b56690(void* a0) {
    Unk_b56690_Self* self = static_cast<Unk_b56690_Self*>(a0);
    Unk_b56690_Self_280* p0 = self->field_280;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_280_48*>(&p0->field_48)->vf3();
        self->field_280 = nullptr;
    }
    Unk_b56690_Self_278* p1 = self->field_278;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_278_48*>(&p1->field_48)->vf3();
        self->field_278 = nullptr;
    }
    Unk_b56690_Self_270* p2 = self->field_270;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_270_48*>(&p2->field_48)->vf3();
        self->field_270 = nullptr;
    }
    Unk_b56690_Self_268* p3 = self->field_268;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_268_48*>(&p3->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_b56690_Self_260* p4 = self->field_260;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_260_48*>(&p4->field_48)->vf3();
        self->field_260 = nullptr;
    }
    Unk_b56690_Self_258* p5 = self->field_258;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_258_48*>(&p5->field_48)->vf3();
        self->field_258 = nullptr;
    }
    Unk_b56690_Self_250* p6 = self->field_250;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_250_48*>(&p6->field_48)->vf3();
        self->field_250 = nullptr;
    }
    Unk_b56690_Self_248* p7 = self->field_248;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_248_48*>(&p7->field_48)->vf3();
        self->field_248 = nullptr;
    }
    Unk_b56690_Self_240* p8 = self->field_240;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_240_48*>(&p8->field_48)->vf3();
        self->field_240 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x130) Unk_236d3d8;
    Unk_b56690_Self_138* p9 = self->field_138;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_130);
        Unk_b56690_Self_138* p10 = self->field_138;
        self->field_138 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b56690_Self_138_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_138 = nullptr;
    }
    u64 v0 = self->field_1c8;
    if (v0 != 0) {
        void* p11 = self->field_1e0;
        self->field_1d0 = 0;
        self->field_1d8 = 0;
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p11);
    }
    u64 v1 = self->field_148;
    if (v1 != 0) {
        void* p12 = self->field_160;
        self->field_150 = 0;
        self->field_158 = 0;
        self->field_140 = 0;
        self->field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p12);
    }
    Unk_b56690_Self_138* p13 = self->field_138;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b56690_Self_138_48*>(&p13->field_48)->vf3();
        self->field_138 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_b56690_Self_18* p14 = self->field_18;
    if (p14 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p14), self->field_10);
        Unk_b56690_Self_18* p15 = self->field_18;
        self->field_18 = nullptr;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_b56690_Self_18_48*>(&p15->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v2 = self->field_a8;
    if (v2 != 0) {
        void* p16 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p16);
    }
    u64 v3 = self->field_28;
    if (v3 != 0) {
        void* p17 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p17);
    }
    Unk_b56690_Self_18* p18 = self->field_18;
    if (p18 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b56690_Self_18_48*>(&p18->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_b56690_Self_18*>(r0);
    }
    return p18;
}

// 0x7100b568a0
Unk_23cf1f0* Unk_b568a0(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_b568a0_Arg1* p1_ = static_cast<Unk_b568a0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_b568a0_Arg3_0** p3_ = static_cast<Unk_b568a0_Arg3_0**>(a3);
    Unk_b568a0_Arg4_0** p4_ = static_cast<Unk_b568a0_Arg4_0**>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23cf1f0* r1 = p1_->vf2(0x78, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_b568a0_Arg3_0* p0 = *p3_;
    void* p1 = *p2_;
    *p3_ = nullptr;
    Unk_b568a0_Arg3_0* l0;
    l0 = p0;
    Unk_b568a0_Arg4_0* p2 = *p4_;
    *p4_ = nullptr;
    Unk_b568a0_Arg4_0* l1;
    l1 = p2;
    new (r1) Unk_23cf1f0(p1, &l0, &l1);
    Unk_b568a0_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b568a0_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_b568a0_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b568a0_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x78;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100b57220
Unk_b57220_Local30_8* Unk_b57220(void* a0) {
    Unk_b57220_Self_0** self = static_cast<Unk_b57220_Self_0**>(a0);
    Unk_b57220_Self_0* p0 = *self;
    Unk_b57220_Self_0_18* p1 = p0->field_18;
    p0->field_0 = 2;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p1->field_190));
    Unk_b56ba0(p0, &l0);
    Unk_b57220_Self_0_18* p2 = p0->field_18;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), p0->field_10);
        Unk_b57220_Self_0_18* p3 = p0->field_18;
        p0->field_18 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b57220_Self_0_18_48*>(&p3->field_48)->vf3();
        }
    } else {
        p0->field_18 = nullptr;
    }
    Unk_b57220_Local30_8* p4 = l0.field_8;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b57220_Local30_8_48*>(&p4->field_48)->vf3();
        l0.field_8 = nullptr;
        return reinterpret_cast<Unk_b57220_Local30_8*>(r0);
    }
    return p4;
}
