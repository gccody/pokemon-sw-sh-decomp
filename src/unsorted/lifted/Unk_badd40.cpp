// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_239a418;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_ba7540_Arg;
template <typename>
struct Unk_239a418_Ref;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_badd40_Self {
    u64 _0[0x20];
    u8 field_100[0x500];
    struct {
        u64 field_600;
        u64 field_608;
        u64 field_610;
        u64 field_618;
    };
    u8 field_620[0xe0];
    struct {
        u64 field_700;
        u64 field_708;
        u64 field_710;
        u64 field_718;
    };
    u8 field_720[0xf8];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_badd40_Self, field_818, 0x818);
struct Unk_badd40_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_badd40_Local98, field_60, 0x60);
struct Unk_badd40_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_badd40_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_badd40_Arg2, field_20, 0x20);
struct Unk_badd40_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_badd40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_badd40_Arg1, field_20, 0x20);
struct Unk_bade90_Self {
    u64 _0[0x20];
    u8 field_100[0x500];
    struct {
        u64 field_600;
        u64 field_608;
        u64 field_610;
        u64 field_618;
    };
    u8 field_620[0x160];
    struct {
        u64 field_780;
        u64 field_788;
        u64 field_790;
        u64 field_798;
    };
    u8 field_7a0[0x78];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_bade90_Self, field_818, 0x818);
struct Unk_bade90_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bade90_Local98, field_60, 0x60);
struct Unk_bade90_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bade90_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bade90_Arg2, field_20, 0x20);
struct Unk_bade90_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bade90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bade90_Arg1, field_20, 0x20);
struct Unk_baeb10_Self_5e0;
struct Unk_23d3130 {
    void Unk_ba7630(const Unk_ba7540_Arg&);
    void Unk_ba76a0(const Unk_ba7540_Arg&);
    void Unk_ba7750(const Unk_ba7540_Arg&, const Unk_ba7540_Arg&);
    void Unk_ba7840(u64, u64*);
    u64 _0[0xbc];
    Unk_baeb10_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    u8 field_5f0[0x228];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_23d3130, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23d3130, field_818, 0x818);
struct Unk_baeb10_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_baeb10_Local98, field_60, 0x60);
struct Unk_baeb10_Self_5e0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_baeb10_Self_5e0, field_e0, 0xe0);
struct Unk_bafe50_Local50_18;
struct Unk_bafe50_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_bafe50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_bafe50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_bafe50_Self {
    u64 _0[0xc];
    Unk_a7bb80_Views* field_60;
    u8 _68[0x7b8];
    Unk_23f6118* field_820;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bafe50_Self, field_820, 0x820);
struct Unk_bafe50_Self_820_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bafe50_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bafe50_Local50__0;
struct Unk_bafe50_Local50__18;
struct Unk_bafe50_Local50_ {
    Unk_bafe50_Local50__0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_bafe50_Local50__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50_, field_18, 0x18);
struct Unk_bafe50_Local50__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bafe50_Local50__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bafe50_Local50__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bafe50_Self_820_2b0;
struct Unk_23f6118 {
    void Unk_eb7640(const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_bafe50_Self_820_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_bafe50_Local58_0;
struct Unk_bafe50_Self_820_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_bafe50_Local58_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Self_820_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bafe50_Self_820_2b0, field_2e8, 0x2e8);
struct Unk_bafe50_Local50__0_60;
struct Unk_bafe50_Local50__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_bafe50_Local50__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50__0, field_60, 0x60);
struct Unk_bafe50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50_18, field_48, 0x48);
struct Unk_bafe50_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local58_0, field_48, 0x48);
struct Unk_bafe50_Local50__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50__0_60, field_48, 0x48);
struct Unk_bafe50_Local50__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bafe50_Local50__18, field_48, 0x48);
struct Unk_bb4170_Self_8;
struct Unk_bb4170_Self_1d0;
struct Unk_bb4170_Self_1d8;
struct Unk_23d3560_0 {
    virtual ~Unk_23d3560_0() {}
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
    virtual void vf16(void*, u64);
    virtual void vf17();
    Unk_bb4170_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23d3560_48 {
    virtual ~Unk_23d3560_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23d3560_50 {
    virtual void vf6();
    virtual ~Unk_23d3560_50() {}
    u8 _58[0x138];
};
struct Unk_23d3560_190 {
    virtual ~Unk_23d3560_190() {}
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
};
struct Unk_23d3560_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
};
struct Unk_23d3560_1a0 {
    virtual void vf1a0_0();
    virtual void vf16(void*, u64);
};
struct Unk_23d3560_1a8 {
    virtual void vf1a8_0();
};
struct Unk_23d3560 : Unk_23d3560_0,
                     Unk_23d3560_48,
                     Unk_23d3560_50,
                     Unk_23d3560_190,
                     Unk_23d3560_198,
                     Unk_23d3560_1a0,
                     Unk_23d3560_1a8 {
    virtual void vf16(void*, u64);
    ~Unk_23d3560();
    u8 _1b0[0x20];
    Unk_bb4170_Self_1d0* field_1d0;
    Unk_bb4170_Self_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_23d3560, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d8, 0x1d8);
struct Unk_bb4170_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_bb4170_Self_1d8_60 {
    virtual void* vf0();
};
struct Unk_bb4170_Self_1d0 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_bb4170_Self_1d0, field_2a0, 0x2a0);
struct Unk_bb4170_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_bb4170_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb4170_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_bb4170_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb4170_Arg1_18, field_10, 0x10);
struct Unk_bb4170_Self_1d8 {
    u64 _0[0xc];
    Unk_bb4170_Self_1d8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bb4170_Self_1d8, field_60, 0x60);
struct Unk_bb4170_Arg1 {
    u64 _0[0x3];
    Unk_bb4170_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bb4170_Arg1, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d39b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_badb70(void*);
void Unk_badfe0(void*);
Unk_bafe50_Local50_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_6d7ac0(u64, u64, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_bb4330(void*, void*);
extern u32 Unk_2771620;

// 0x7100badd40
void Unk_badd40(void* a0, void* a1, void* a2) {
    Unk_badd40_Self* self = static_cast<Unk_badd40_Self*>(a0);
    Unk_badd40_Arg1* p1_ = static_cast<Unk_badd40_Arg1*>(a1);
    Unk_badd40_Arg2* p2_ = static_cast<Unk_badd40_Arg2*>(a2);
    self->field_818 = 1;
    u64 v0 = self->field_608;
    if (v0 != 0) {
        void* p0 = self->field_620;
        self->field_610 = 0;
        self->field_618 = 0;
        self->field_600 = 0;
        self->field_608 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, self->field_620);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_600) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    u64 v2 = self->field_708;
    if (v2 != 0) {
        void* p1 = self->field_720;
        self->field_710 = 0;
        self->field_718 = 0;
        self->field_700 = 0;
        self->field_708 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p1);
    }
    u64 v3 = p1_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p1_->field_20, self->field_720);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_700) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    Unk_badd40_Local98 l0;
    l0.field_60 = 0;
    void* p2 = self->field_100;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "switch");
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v4;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0), 2.0f);
    Unk_badb70(self);
}

// 0x7100bade90
void Unk_bade90(void* a0, void* a1, void* a2) {
    Unk_bade90_Self* self = static_cast<Unk_bade90_Self*>(a0);
    Unk_bade90_Arg1* p1_ = static_cast<Unk_bade90_Arg1*>(a1);
    Unk_bade90_Arg2* p2_ = static_cast<Unk_bade90_Arg2*>(a2);
    self->field_818 = 5;
    u64 v0 = self->field_608;
    if (v0 != 0) {
        void* p0 = self->field_620;
        self->field_610 = 0;
        self->field_618 = 0;
        self->field_600 = 0;
        self->field_608 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, self->field_620);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_600) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    u64 v2 = self->field_788;
    if (v2 != 0) {
        void* p1 = self->field_7a0;
        self->field_790 = 0;
        self->field_798 = 0;
        self->field_780 = 0;
        self->field_788 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p1);
    }
    u64 v3 = p1_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p1_->field_20, self->field_7a0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_780) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    Unk_bade90_Local98 l0;
    l0.field_60 = 0;
    void* p2 = self->field_100;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "switch");
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v4;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0), 2.0f);
    Unk_badfe0(self);
}

// 0x7100baeb10
void Unk_baeb10(u64 a0, u32 a1) {
    u32 v0 = reinterpret_cast<Unk_23d3130*>(a0)->field_818;
    u64 l1;
    Unk_baeb10_Local98 l0;
    u64 v4;
    if (v0 != 4) {
        u64 v2;
        if (v0 == 2) {
            reinterpret_cast<Unk_23d3130*>(a0)->Unk_ba7630(*reinterpret_cast<Unk_ba7540_Arg*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x1c>*>(
                                          reinterpret_cast<Unk_23d3130*>(a0)->field_5e0->field_e0) +
                                      a1) +
                0x4));
            l0.field_60 = 0;
            l0.field_50 = 0;
            l0.field_58 = 0;
            l0.field_40 = 0;
            l0.field_48 = 0;
            l0.field_30 = 0;
            l0.field_38 = 0;
            l0.field_20 = 0;
            l0.field_28 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_co_date_00");
            u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            l0.field_0 = v1;
            v2 = 0x55891b39e75e32a0;
        } else {
            if (v0 != 3) {
                return;
            }
            reinterpret_cast<Unk_23d3130*>(a0)->Unk_ba76a0(*reinterpret_cast<Unk_ba7540_Arg*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x1c>*>(
                                          reinterpret_cast<Unk_23d3130*>(a0)->field_5e0->field_e0) +
                                      a1) +
                0x4));
            l0.field_60 = 0;
            l0.field_50 = 0;
            l0.field_58 = 0;
            l0.field_40 = 0;
            l0.field_48 = 0;
            l0.field_30 = 0;
            l0.field_38 = 0;
            l0.field_20 = 0;
            l0.field_28 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_co_date_00");
            u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            l0.field_0 = v3;
            v2 = 0x55891c39e75e3453;
        }
        v4 = v2;
    } else {
        reinterpret_cast<Unk_23d3130*>(a0)->Unk_ba7750(
            *reinterpret_cast<Unk_ba7540_Arg*>(reinterpret_cast<Unk_23d3130*>(a0)->field_5f0),
            *reinterpret_cast<Unk_ba7540_Arg*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x1c>*>(
                                          reinterpret_cast<Unk_23d3130*>(a0)->field_5e0->field_e0) +
                                      a1) +
                0x4));
        l0.field_60 = 0;
        l0.field_50 = 0;
        l0.field_58 = 0;
        l0.field_40 = 0;
        l0.field_48 = 0;
        l0.field_30 = 0;
        l0.field_38 = 0;
        l0.field_20 = 0;
        l0.field_28 = 0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_co_date_00");
        u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        l0.field_0 = v5;
        v4 = 0x55891d39e75e3606;
    }
    l1 = v4;
    reinterpret_cast<Unk_23d3130*>(a0)->Unk_ba7840(reinterpret_cast<u64>(&l0), &l1);
}

// 0x7100bafe50
void Unk_bafe50(void* a0, void* a1) {
    Unk_bafe50_Self* self = static_cast<Unk_bafe50_Self*>(a0);
    Unk_23f6118* p0 = self->field_820;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        Unk_a7bb80_Views* p2 = self->field_60;
        Unk_bafe50_Local50 l0;
        l0.field_0 = 0x1e0b16eaeac74211;
        l0.field_8 = "OptionBar";
        l0.field_10 = 9;
        l0.field_18 = nullptr;
        Unk_23f6118* r0 = p2->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_bafe50_Local50_18* p3 = l0.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_bafe50_Local50_18_48*>(&p3->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_820 = r0;
        p1 = r0;
    }
    Unk_bafe50_Self_820_2b0* p4 = p1->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bafe50_Self_820_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_bafe50_Local58_0* p5 = p4->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local58_0_48*>(&p5->field_48)->vf2();
    }
    reinterpret_cast<Unk_bafe50_Self_820_2b0_48*>(&p4->field_48)->vf3();
    Unk_bafe50_Local50_ l1 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_bafe50_Local50__0_60* p6 = l1.field_0->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local50__0_60_48*>(&p6->field_48)->vf2();
    }
    Unk_bafe50_Local50__0* p7 = l1.field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local50__0_48*>(&p7->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p6), static_cast<u64*>(a1),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_23f6118* p8 = self->field_820;
    Unk_23f6118* p9;
    if (p8 != nullptr) {
        p9 = p8;
    } else {
        Unk_a7bb80_Views* p10 = self->field_60;
        l1.field_0 = reinterpret_cast<Unk_bafe50_Local50__0*>(0x1e0b16eaeac74211);
        l1.field_8 = "OptionBar";
        l1.field_10 = 9;
        l1.field_18 = nullptr;
        Unk_23f6118* r1 = p10->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_bafe50_Local50__18* p11 = l1.field_18;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_bafe50_Local50__18_48*>(&p11->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        self->field_820 = r1;
        p9 = r1;
    }
    Unk_bafe50_Local58_0* l2;
    l2 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local58_0_48*>(&p5->field_48)->vf2();
    }
    p9->Unk_eb7640(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_bafe50_Local58_0* p12 = l2;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local58_0_48*>(&p12->field_48)->vf3();
        l2 = nullptr;
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bafe50_Local50__0_60_48*>(&p6->field_48)->vf3();
    }
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_bafe50_Local58_0_48*>(&p5->field_48)->vf3();
}

// 0x7100bb4170
void Unk_23d3560::vf16(void* a0, u64 a1) {
    Unk_bb4170_Arg1* p1_ = static_cast<Unk_bb4170_Arg1*>(a0);
    Unk_bb4170_Self_1d0* p0 = field_1d0;
    if (p0 == nullptr) {
        return;
    }
    Unk_6d7ac0(p0->field_2a0, a1, true);
    Unk_bb4170_Self_8* p1 = field_8;
    void* r0 = p1->vf2(0x2944, 1);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    memset(r0, 0, 0x2944);
    --r1->field_80;
    Unk_bb4170_Arg1_18* p2 = p1_->field_18;
    u8 v1 = p2->field_0;
    void* p3;
    u64 v2;
    if (!(v1 & 1)) {
        p3 = p2->field_1;
        v2 = static_cast<u64>(v1) >> 1;
    } else {
        u64 v3 = p2->field_8;
        void* p4 = p2->field_10;
        p3 = p4;
        v2 = v3;
    }
    memcpy(r0, static_cast<const void*>(p3), v2);
    Unk_bb4170_Self_1d8* p5 = field_1d8;
    if (p5 != nullptr) {
        Unk_bb4170_Self_1d8_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r2 = p6->vf0();
            Unk_239a418_Type* p7 = Unk_23d39b8::Unk_GetType();
            if (r2 != nullptr) {
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), p7)) {
                    Unk_bb4330(reinterpret_cast<u8*>(p6) - 0x50, r0);
                }
                if (r0 == nullptr) {
                    return;
                }
            }
        }
    }
    p1->vf3(r0, 0x2944, 1);
}
