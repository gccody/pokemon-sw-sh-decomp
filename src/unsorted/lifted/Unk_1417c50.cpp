// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_239a498;
struct Unk_2438f20;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1417c50_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1417c50_Self_88, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1417c50_Self_88, field_60, 0x60);
struct Unk_1417c50_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1417c50_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1417c50_Self_90;
struct Unk_1417c50_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_1417c50_Self_88* field_88;
    Unk_1417c50_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1417c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1417c50_Self, field_90, 0x90);
struct Unk_1417c50_Local40 {
    Unk_1417c50_Local40() {}
    Unk_1417c50_Local40(const Unk_1417c50_Local40&);
    Unk_1417c50_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Local40, field_0, 0x0);
struct Unk_1417c50_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1417c50_S0 {
    u64 _0[0x102];
    Unk_1417c50_Self_90* field_810;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_S0, field_810, 0x810);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x1f8];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_1417c50_Arg1_60;
struct Unk_1417c50_Arg1 {
    u64 _0[0xc];
    Unk_1417c50_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Arg1, field_60, 0x60);
struct Unk_1417c50_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Arg1_60, field_48, 0x48);
struct Unk_1417c50_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1417c50_Self_90, field_48, 0x48);
struct Unk_141a8b0_Self {
    u64 _0[0xc];
    s32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_141a8b0_Self, field_60, 0x60);
struct Unk_141a8b0_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_141a8b0_S0, field_4, 0x4);
struct Unk_141a8e0_Self {
    u64 _0[0xc];
    s32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_141a8e0_Self, field_60, 0x60);
struct Unk_141a8e0_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_141a8e0_S0, field_4, 0x4);
struct Unk_14209d0_Local60_0;
struct Unk_14209d0_Local60 {
    Unk_14209d0_Local60_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14209d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14209d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14209d0_Local60, field_12, 0x12);
struct Unk_14209d0_Self_88_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14209d0_Self_148_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14209d0_Self_148_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14209d0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_14209d0_Self_88_610;
struct Unk_14209d0_Self_88 {
    u64 _0[0xc2];
    Unk_14209d0_Self_88_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_88, field_610, 0x610);
struct Unk_14209d0_Self_148_2e0;
struct Unk_14209d0_Self_148_2e8;
struct Unk_14209d0_Self_148 {
    u64 _0[0x5c];
    Unk_14209d0_Self_148_2e0* field_2e0;
    Unk_14209d0_Self_148_2e8* field_2e8;
    Unk_14209d0_Local60_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_148, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_148, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_148, field_2f0, 0x2f0);
struct Unk_14209d0_Self {
    u64 _0[0x11];
    Unk_14209d0_Self_88* field_88;
    u8 _90[0x30];
    Unk_23f6218* field_c0;
    u8 _c8[0x80];
    Unk_14209d0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14209d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14209d0_Self, field_148, 0x148);
struct Unk_14209d0_Self_88_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_88_610, field_48, 0x48);
struct Unk_14209d0_Self_148_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_148_2e8, field_48, 0x48);
struct Unk_14209d0_Self_148_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Self_148_2e0, field_48, 0x48);
struct Unk_14209d0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14209d0_Local60_0, field_48, 0x48);
struct Unk_14219a0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_14219a0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14219a0_Self_88, field_54, 0x54);
struct Unk_14219a0_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14219a0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14219a0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_14219a0_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14219a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14219a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14219a0_Self, field_90, 0x90);
struct Unk_14219a0_Local38 {
    Unk_14219a0_Local38() {}
    Unk_14219a0_Local38(const Unk_14219a0_Local38&);
    Unk_14219a0_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14219a0_Local38, field_0, 0x0);
struct Unk_14219a0_Arg1_60;
struct Unk_14219a0_Arg1 {
    u64 _0[0xc];
    Unk_14219a0_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14219a0_Arg1, field_60, 0x60);
struct Unk_14219a0_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14219a0_Arg1_60, field_48, 0x48);
struct Unk_1422e70_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u64 field_10;
    Unk_1422e70_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1422e70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1422e70_Self_60;
struct Unk_1422e70_Self_70;
struct Unk_1422e70_Self_78;
struct Unk_1422e70_Self {
    u64 _0[0xc];
    Unk_1422e70_Self_60* field_60;
    u8 _68[0x8];
    Unk_1422e70_Self_70* field_70;
    Unk_1422e70_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1422e70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1422e70_Self, field_78, 0x78);
struct Unk_1422e70_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    void* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Self_60_60, field_4f8, 0x4f8);
struct Unk_1422e70_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1422e70_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1422e70_Self_60 {
    u64 _0[0xc];
    Unk_1422e70_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Self_60, field_60, 0x60);
struct Unk_1422e70_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Self_70, field_48, 0x48);
struct Unk_1422e70_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Local40_18, field_48, 0x48);
struct Unk_1422e70_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1422e70_Self_78, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1424890_Self_60 {
    u64 _0[0x17];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1424890_Self_60, field_b8, 0xb8);
struct Unk_27f0828_Data_0_8 {
    virtual void vf0();
};
struct Unk_27f0828_Data_0_10;
struct Unk_27f0828_Data_0 {
    u64 _0[0x1];
    Unk_27f0828_Data_0_8* field_8;
    Unk_27f0828_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f0828_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f0828_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f0828_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f0828_Data_0, field_20, 0x20);
struct Unk_27f0828_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1424890_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1424890_Self_70;
struct Unk_1424890_Self_b0;
struct Unk_1424890_Self {
    u64 _0[0xc];
    Unk_1424890_Self_60* field_60;
    void* field_68;
    Unk_1424890_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u8 _88[0x28];
    Unk_1424890_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x150];
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1424890_Self, field_210, 0x210);
struct Unk_1424890_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1424890_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1424890_Self_b0, field_48, 0x48);
struct Unk_1424e70_Local38;
struct Unk_1424e70_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1424e70_Local38 vf2();
};
struct Unk_1424e70_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0xb8];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1424e70_Local38_0_60, field_c0, 0xc0);
struct Unk_1424e70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1424e70_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_1424e70_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1424e70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1424e70_Self, field_2c8, 0x2c8);
struct Unk_1424e70_Local38_0;
struct Unk_1424e70_Local38 {
    Unk_1424e70_Local38() {}
    Unk_1424e70_Local38(const Unk_1424e70_Local38&);
    Unk_1424e70_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1424e70_Local38, field_0, 0x0);
struct Unk_1424e70_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1424e70_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1424e70_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1424e70_Local38_0, field_60, 0x60);
struct Unk_2439900 {
    static void* Unk_GetType();
};
struct Unk_1428490_Local88 {
    u8 field_0;
    u8 field_1[0x7];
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
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1428490_Local88, field_60, 0x60);
struct Unk_142b3f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142b3f0_Self_68;
struct Unk_142b3f0_Self {
    u64 _0[0xd];
    Unk_142b3f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_142b3f0_Self, field_68, 0x68);
struct Unk_142b3f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142b3f0_Self_68, field_48, 0x48);
struct Unk_142b3f0_S0 {
    u64 _0[0x3];
};
struct Unk_142cf60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_142cf60_Self_8, field_54, 0x54);
struct Unk_142cf60_Self_0;
struct Unk_142cf60_Self {
    Unk_142cf60_Self_0* field_0;
    Unk_142cf60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_142cf60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_142cf60_Self, field_8, 0x8);
Unk_1417c50_Local40 Unk_1417dc0(void*, void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_ec0370(void*, u32);
Unk_14219a0_Local38 Unk_1421a90(void*, void*, void*, void*);
struct Unk_5cfaf0_Name;
struct Unk_23f64b0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
void Unk_ebc960(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_f598f0(void*);
void Unk_1426e50(void*);
extern Unk_27f0828_Data_0* Unk_27f0828;
u32 Unk_1426bd0(void*);
u64 Unk_e7ea20(void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_142b3f0_S0 Unk_142b490(void*, void*, void*);

// 0x7101417c50
bool Unk_1417c50(void* a0, void* a1) {
    Unk_1417c50_Self* self = static_cast<Unk_1417c50_Self*>(a0);
    Unk_1417c50_Arg1* p1_ = static_cast<Unk_1417c50_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            Unk_1417c50_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1417c50_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_1417c50_Local40 l1 = Unk_1417dc0(p1, p0, &l0);
            Unk_1417c50_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1417c50_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_1417c50_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_1417c50_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            Unk_1417c50_Self_88* p4 = self->field_88;
            Unk_1417c50_S0* p6;
            if (p4 != nullptr) {
                void* p5 = p4->field_60;
                if (p5 != nullptr) {
                    bool r0 = Unk_61a530<Unk_2438f20>(static_cast<Unk_239a498*>(p5));
                    p6 = (r0 & 1) != 0
                             ? reinterpret_cast<Unk_1417c50_S0*>(static_cast<u8*>(p5) - 0x50)
                             : nullptr;
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            Unk_1417c50_Self_90* p7 = self->field_90;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1417c50_Self_90_48*>(&p7->field_48)->vf2();
                reinterpret_cast<Unk_1417c50_Self_90_48*>(&p7->field_48)->vf2();
            }
            Unk_1417c50_Self_90* p8 = p6->field_810;
            p6->field_810 = p7;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_1417c50_Self_90_48*>(&p8->field_48)->vf3();
            }
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1417c50_Self_90_48*>(&p7->field_48)->vf3();
            }
            self->field_68 = 1;
            return false;
        }
    } else {
        Unk_1417c50_Self_88* p9 = self->field_88;
        if (p9 != nullptr) {
            return __atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE) == 0;
        }
    }
    return true;
}

// 0x710141a8b0
u32 Unk_141a8b0(void* a0, u32 a1) {
    Unk_141a8b0_Self* self = static_cast<Unk_141a8b0_Self*>(a0);
    s32* p0 = self->field_60;
    u32* p1 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p0) +
        static_cast<u64>(
            reinterpret_cast<Unk_141a8b0_S0*>(reinterpret_cast<u64>(p0) - *p0)->field_4));
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(
                                      reinterpret_cast<u64>(p1) + static_cast<u64>(*p1))) +
                                  0x4)[a1];
}

// 0x710141a8e0
u32 Unk_141a8e0(void* a0) {
    Unk_141a8e0_Self* self = static_cast<Unk_141a8e0_Self*>(a0);
    s32* p0 = self->field_60;
    u32* p1 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p0) +
        static_cast<u64>(
            reinterpret_cast<Unk_141a8e0_S0*>(reinterpret_cast<u64>(p0) - *p0)->field_4));
    return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(*p1));
}

// 0x71014209d0
void Unk_14209d0(void* a0, u64 a1, u32 a2) {
    Unk_14209d0_Self* self = static_cast<Unk_14209d0_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_14209d0_Local60 l1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
    l1.field_10 = 0x101;
    l1.field_8 = 0;
    Unk_14209d0_Self_88_610* p0 = self->field_88->field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14209d0_Self_88_610_48*>(&p0->field_48)->vf2();
    }
    Unk_14209d0_Self_148_2e8* p1 = self->field_148->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14209d0_Self_148_2e8_48*>(&p1->field_48)->vf2();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
        reinterpret_cast<Unk_14209d0_Self_148_2e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    Unk_14209d0_Self_148_2e0* p2 = self->field_148->field_2e0;
    if (p2 == nullptr) {
        Unk_1315b90(nullptr, 0, a2, 2, 0, 1);
    } else {
        reinterpret_cast<Unk_14209d0_Self_148_2e0_48*>(&p2->field_48)->vf2();
        Unk_1315b90(p2, 0, a2, 2, 0, 1);
        reinterpret_cast<Unk_14209d0_Self_148_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_14209d0_Self_148_2e0* p3 = self->field_148->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14209d0_Self_148_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_14209d0_Self_148* p4 = self->field_148;
    Unk_14209d0_Local60_0* p5 = p4->field_2f0;
    Unk_14209d0_Self_148* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14209d0_Local60_0_48*>(&p5->field_48)->vf2();
        Unk_14209d0_Self_148* p6 = self->field_148;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_14209d0_Self_148_2e8* p8 = p7->field_2e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14209d0_Self_148_2e8_48*>(&p8->field_48)->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    reinterpret_cast<Unk_14209d0_Self_148_2e8_48*>(&p8->field_48)->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14209d0_Local60_0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14209d0_Self_148_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_ec0370(self->field_c0, 5);
    Unk_14209d0_Local60_0* p9 = self->field_148->field_2f0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_14209d0_Local60_0_48*>(&p9->field_48)->vf2();
        l1.field_0 = p9;
        reinterpret_cast<Unk_14209d0_Local60_0_48*>(&p9->field_48)->vf3();
    } else {
        l1.field_0 = nullptr;
    }
    self->field_c0->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14209d0_Self_88_610_48*>(&p0->field_48)->vf3();
}

// 0x71014219a0
bool Unk_14219a0(void* a0, void* a1) {
    Unk_14219a0_Self* self = static_cast<Unk_14219a0_Self*>(a0);
    Unk_14219a0_Arg1* p1_ = static_cast<Unk_14219a0_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            Unk_14219a0_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_14219a0_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_14219a0_Local38 l1 = Unk_1421a90(p1, p0, &l0, self->field_90);
            Unk_14219a0_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_14219a0_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_14219a0_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_14219a0_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            self->field_68 = 1;
            return false;
        }
    } else {
        Unk_14219a0_Self_88* p4 = self->field_88;
        if (p4 != nullptr) {
            return __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0;
        }
    }
    return true;
}

// 0x7101422e70
void Unk_1422e70(void* a0) {
    Unk_1422e70_Self* self = static_cast<Unk_1422e70_Self*>(a0);
    Unk_d0c0_String l0("execute");
    Unk_1422e70_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1422e70_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = *reinterpret_cast<Unk_1422e70_Self_70**>(&l0);
    Unk_1422e70_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    void* p5 = p1->field_4f8;
    if (p5 != nullptr) {
        *reinterpret_cast<Unk_1422e70_Self_70**>(&l0) =
            reinterpret_cast<Unk_1422e70_Self_70*>(0xf996e4e4f2b13c0e);
        l0.field_8 = reinterpret_cast<u64>("TipsView");
        l0.field_10 = 8;
        l0.field_18 = nullptr;
        Unk_1422e70_Self_78* r1 = reinterpret_cast<Unk_1422e70_Self_78*>(
            static_cast<Unk_a7bb80_Views*>(p5)->Unk_a7bb80<Unk_23f64b0>(
                reinterpret_cast<const Unk_5cfaf0_Name&>(l0)));
        Unk_1422e70_Local40_18* p6 = l0.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1422e70_Local40_18_48*>(&p6->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_1422e70_Self_78_48*>(&r1->field_48)->vf2();
        }
        Unk_1422e70_Self_78* p7 = self->field_78;
        self->field_78 = r1;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1422e70_Self_78_48*>(&p7->field_48)->vf3();
        }
        Unk_1422e70_Self_78* p8 = self->field_78;
        if (p8 != nullptr) {
            l0.field_0 = 0;
            Unk_ebc960(p8, &l0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101424890
bool Unk_1424890(void* a0) {
    Unk_1424890_Self* self = static_cast<Unk_1424890_Self*>(a0);
    u32 v0 = self->field_210;
    if (v0 != 4) {
        if (v0 == 0) {
            Unk_1424890_Self_b0* p0 = self->field_b0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_1424890_Self_b0_48*>(&p0->field_48)->vf3();
                self->field_b0 = nullptr;
            }
            void* p1 = self->field_68;
            self->field_68 = nullptr;
            if (p1 != nullptr) {
                Unk_f598f0(p1);
                self->field_70->vf3(p1, self->field_78, self->field_80);
            }
            Unk_1426e50(self->field_c0);
        } else {
            if (v0 > 4) {
                return true;
            }
        }
        ++self->field_210;
        return false;
    }
    self->field_60->field_b8 = 1;
    Unk_27f0828_Data_0* p2 = Unk_27f0828;
    p2->field_8->vf0();
    p2->field_8 = nullptr;
    p2->field_10->vf3(p2->field_18, p2->field_20, 8);
    p2->field_18 = 0;
    p2->field_20 = 0;
    p2->field_10 = nullptr;
    return true;
}

// 0x7101424e70
bool Unk_1424e70(void* a0) {
    Unk_1424e70_Self* self = static_cast<Unk_1424e70_Self*>(a0);
    Unk_1424e70_Local38 l0 = self->field_2c8->vf2();
    Unk_1424e70_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1424e70_Local38_0_60* p1 = p0->field_60;
        Unk_1424e70_Local38_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2439900::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1424e70_Local38_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_1424e70_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            u32 r2 = Unk_1426bd0(p2->field_c0);
            void* p3 = self->field_b8;
            u64 v0;
            if (p3 != nullptr) {
                u64 r3 = Unk_e7ea20(p3);
                v0 = r3;
            } else {
                v0 = 1;
            }
            return (r2 & static_cast<u32>(v0) & 1) != 0;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101428490
u64 Unk_1428490(void*, u32 a1) {
    Unk_1428490_Local88 l0;
    u64 v5;
    if (a1 != 2) {
        if (a1 != 1) {
            if (a1 == 0) {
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
                *reinterpret_cast<u64*>(&l0) = 0;
                l0.field_8 = 0;
                snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "part_dsd");
                u8 v0 = l0.field_0;
                if (v0 != 0) {
                    u8* p0 = l0.field_1;
                    u64 v1 = 0xcbf29ce484222645;
                    u32 v2 = v0;
                    do {
                        u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
                        u8 v4 = *p0;
                        p0 = p0 + 1;
                        v1 = v3;
                        v2 = v4;
                    } while (v2 != 0);
                    v5 = v1;
                } else {
                    v5 = 0xcbf29ce484222645;
                }
            } else {
                v5 = 0xcbf29ce484222645;
            }
        } else {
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
            *reinterpret_cast<u64*>(&l0) = 0;
            l0.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "part_brandlogo");
            u8 v6 = l0.field_0;
            if (v6 != 0) {
                u8* p1 = l0.field_1;
                u64 v7 = 0xcbf29ce484222645;
                u32 v8 = v6;
                do {
                    u64 v9 = (v7 ^ static_cast<u8>(static_cast<u64>(v8))) * 0x100000001b3;
                    u8 v10 = *p1;
                    p1 = p1 + 1;
                    v7 = v9;
                    v8 = v10;
                } while (v8 != 0);
                v5 = v7;
            } else {
                v5 = 0xcbf29ce484222645;
            }
        }
    } else {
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
        *reinterpret_cast<u64*>(&l0) = 0;
        l0.field_8 = 0;
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "part_titlelogo");
        u8 v11 = l0.field_0;
        if (v11 != 0) {
            u8* p2 = l0.field_1;
            u64 v12 = 0xcbf29ce484222645;
            u32 v13 = v11;
            do {
                u64 v14 = (v12 ^ static_cast<u8>(static_cast<u64>(v13))) * 0x100000001b3;
                u8 v15 = *p2;
                p2 = p2 + 1;
                v12 = v14;
                v13 = v15;
            } while (v13 != 0);
            v5 = v12;
        } else {
            v5 = 0xcbf29ce484222645;
        }
    }
    return v5;
}
class Unk_23f4760;
f32 Unk_e83a20(void*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x7101428610
void Unk_1428610(void* self, u32 a1, f32 a2) {
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(static_cast<u8*>(self) + 0x100);
    u64 key = Unk_1428490(self, a1);
    f32 length = Unk_e83a20(view, &key);
    f32 frame = length < a2 ? length : a2;
    frame = frame < 0 ? 0 : frame;
    key = Unk_1428490(self, a1);
    Unk_e83930(view, key, frame);
}

// 0x710142b3f0
Unk_142b3f0_S0 Unk_142b3f0(void* a0, u64 a1) {
    Unk_142b3f0_Self* self = static_cast<Unk_142b3f0_Self*>(a0);
    Unk_142b3f0_S0 result;
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = Unk_24ba560->field_68;
    Unk_142b3f0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142b3f0_Self_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_142b3f0_S0(Unk_142b490(p0, &l1, &l0));
        reinterpret_cast<Unk_142b3f0_Self_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_142b3f0_S0(Unk_142b490(nullptr, &l1, &l0));
    return result;
}

// 0x710142cf60
void Unk_142cf60(void* a0) {
    Unk_142cf60_Self* self = static_cast<Unk_142cf60_Self*>(a0);
    Unk_142cf60_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_142cf60_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x17d) = 1;
}
