// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_c33590;
struct Unk_e807f0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f8570;
struct Unk_ee53e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8570* vf2(u64, u64);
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
struct Unk_ee53e0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee53e0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f8570 {
    Unk_23f8570(void*, void*, void*, u32);
    u64 _0[0x1];
    Unk_ee53e0_Arg1* field_8;
    Unk_23f8570* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f8570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_20, 0x20);
struct Unk_ee53e0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee53e0_Arg3_0, field_48, 0x48);
struct Unk_ee53e0_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee53e0_Arg4_0, field_48, 0x48);
struct Unk_23f8360;
struct Unk_ee7da0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8360* vf2(u64, u64);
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
struct Unk_ee7da0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee7da0_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f8360 {
    Unk_23f8360(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_ee7da0_Arg1* field_8;
    Unk_23f8360* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f8360, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8360, field_20, 0x20);
struct Unk_ee7da0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee7da0_Arg3_0, field_48, 0x48);
struct Unk_ee7da0_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee7da0_Arg4_0, field_48, 0x48);
struct Unk_ee8660_Self_10;
struct Unk_ee8660_Self_18;
struct Unk_ee8660_Self_20;
struct Unk_ee8660_Self_28;
struct Unk_ee8660_Self_38;
struct Unk_ee8660_Self_140;
struct Unk_ee8660_Self_148;
struct Unk_ee8660_Self_150;
struct Unk_ee8660_Self_158;
struct Unk_ee8660_Self_160;
struct Unk_ee8660_Self_168;
struct Unk_ee8660_Self_170;
struct Unk_ee8660_Self_178;
struct Unk_ee8660_Self_180;
struct Unk_ee8660_Self_188;
struct Unk_ee8660_Self_190;
struct Unk_ee8660_Self {
    u64 _0[0x2];
    Unk_ee8660_Self_10* field_10;
    Unk_ee8660_Self_18* field_18;
    Unk_ee8660_Self_20* field_20;
    Unk_ee8660_Self_28* field_28;
    u8 field_30[0x8];
    Unk_ee8660_Self_38* field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60[0x60];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x60];
    Unk_ee8660_Self_140* field_140;
    Unk_ee8660_Self_148* field_148;
    Unk_ee8660_Self_150* field_150;
    Unk_ee8660_Self_158* field_158;
    Unk_ee8660_Self_160* field_160;
    Unk_ee8660_Self_168* field_168;
    Unk_ee8660_Self_170* field_170;
    Unk_ee8660_Self_178* field_178;
    Unk_ee8660_Self_180* field_180;
    Unk_ee8660_Self_188* field_188;
    Unk_ee8660_Self_190* field_190;
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self, field_198, 0x198);
struct Unk_ee8660_Self_190_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_190_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_190_58, field_60, 0x60);
struct Unk_ee8660_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_ee8660_Self_190_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_190, field_58, 0x58);
struct Unk_ee8660_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee8660_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed9480 {
    ~Unk_ed9480();
};
struct Unk_ee8660_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8660_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_188, field_48, 0x48);
struct Unk_ee8660_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_180, field_48, 0x48);
struct Unk_ee8660_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_178, field_48, 0x48);
struct Unk_ee8660_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_170, field_48, 0x48);
struct Unk_ee8660_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_160, field_48, 0x48);
struct Unk_ee8660_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_168, field_48, 0x48);
struct Unk_ee8660_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_158, field_48, 0x48);
struct Unk_ee8660_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_150, field_48, 0x48);
struct Unk_ee8660_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_28, field_48, 0x48);
struct Unk_ee8660_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_20, field_48, 0x48);
struct Unk_ee8660_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_18, field_48, 0x48);
struct Unk_ee8660_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_10, field_48, 0x48);
struct Unk_ee8660_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_140, field_48, 0x48);
struct Unk_ee8660_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_148, field_48, 0x48);
struct Unk_ee8660_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8660_Self_38, field_48, 0x48);
struct Unk_23f8340 {
    virtual ~Unk_23f8340();
    Unk_23f8340() {}
};
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_23f8458;
struct Unk_ee8b90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8458* vf2(u64, u64);
};
struct Unk_ee8b90_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee8b90_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f8458 {
    Unk_23f8458(u64, void*, void*, void*, void*);
};
struct Unk_ee8b90_Return {
    Unk_23f8458* field_0;
    Unk_ee8b90_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee8b90_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee8b90_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee8b90_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee8b90_Return, field_18, 0x18);
struct Unk_ee8b90_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8b90_Arg3_0, field_48, 0x48);
struct Unk_ee8b90_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee8b90_Arg4_0, field_48, 0x48);
struct Unk_239c100;
struct Unk_ee9a60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c100* vf2(u64, u64);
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
struct Unk_ee9a60_Arg2;
struct Unk_ee9a60_Local50_18;
struct Unk_ee9a60_Local50 {
    u64 field_0;
    Unk_ee9a60_Arg2* field_8;
    u64 field_10;
    Unk_ee9a60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee9a60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee9a60_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee9a60_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee9a60_Local50, field_18, 0x18);
struct Unk_239c100 {
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u64 _0[0x1];
    Unk_ee9a60_Arg1* field_8;
    Unk_239c100* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c100, field_20, 0x20);
struct Unk_ee9a60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9a60_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee9a60_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee9a60_Arg2, field_1, 0x1);
struct Unk_ee9a60_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9a60_Local50_18, field_48, 0x48);
struct Unk_eed080_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_eed080_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eed080_Self_88, field_54, 0x54);
struct Unk_eed080_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eed080_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eed080_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_eed080_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eed080_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eed080_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_eed080_Self, field_90, 0x90);
struct Unk_eed080_Local38 {
    Unk_eed080_Local38() {}
    Unk_eed080_Local38(const Unk_eed080_Local38&);
    Unk_eed080_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eed080_Local38, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_eed080_Arg1_60;
struct Unk_eed080_Arg1 {
    u64 _0[0xc];
    Unk_eed080_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eed080_Arg1, field_60, 0x60);
struct Unk_eed080_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eed080_Arg1_60, field_48, 0x48);
struct Unk_eee960_Self_70;
struct Unk_eee960_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_eee960_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_eee960_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_eee960_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eee960_Self_60;
struct Unk_eee960_Self_68;
struct Unk_23f8b08;
struct Unk_eee960_Self {
    u64 _0[0xc];
    Unk_eee960_Self_60* field_60;
    Unk_eee960_Self_68* field_68;
    Unk_eee960_Self_70* field_70;
    Unk_23f8b08* field_78;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eee960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eee960_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eee960_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_eee960_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f8b08;
struct Unk_eee960_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eee960_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self_68_60, field_10, 0x10);
struct Unk_eee960_Self_60 {
    u64 _0[0xc];
    Unk_eee960_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self_60, field_60, 0x60);
struct Unk_eee960_Self_68 {
    u64 _0[0xc];
    Unk_eee960_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self_68, field_60, 0x60);
struct Unk_eee960_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Self_70, field_48, 0x48);
struct Unk_eee960_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eee960_Local50_18, field_48, 0x48);
struct Unk_23f8c20 {
    static void* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_ef0540_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef0540_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef0540_Local40, field_8, 0x8);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
    u8 _70[0x20];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_ef0540_S0 {
    u64 _0[0x3];
};
struct Unk_ef1d40_Local28;
struct Unk_ef1d40_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ef1d40_Local28 vf2();
};
struct Unk_ef1d40_Local28_0_60_1f8;
struct Unk_ef1d40_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x1f0];
    Unk_ef1d40_Local28_0_60_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef1d40_Local28_0_60, field_1f8, 0x1f8);
struct Unk_ef1d40_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef1d40_Self {
    u64 _0[0x59];
    Unk_ef1d40_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ef1d40_Self, field_2c8, 0x2c8);
struct Unk_ef1d40_Local28_0;
struct Unk_ef1d40_Local28 {
    Unk_ef1d40_Local28() {}
    Unk_ef1d40_Local28(const Unk_ef1d40_Local28&);
    Unk_ef1d40_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ef1d40_Local28, field_0, 0x0);
struct Unk_ef1d40_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ef1d40_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef1d40_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef1d40_Local28_0, field_60, 0x60);
struct Unk_ef1d40_Local28_0_60_1f8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ef1d40_Local28_0_60_1f8, field_54, 0x54);
struct Unk_23f8f98 {
    static void* Unk_GetType();
};
struct Unk_ef1e10_Local38;
struct Unk_ef1e10_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ef1e10_Local38 vf2();
};
struct Unk_ef1e10_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x1f0];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef1e10_Local38_0_60, field_1f8, 0x1f8);
struct Unk_ef1e10_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef1e10_Self {
    u64 _0[0x59];
    Unk_ef1e10_Self_2c8* field_2c8;
    u8 _2d0[0x438];
    void* field_708;
};
PKMN_OFFSET_ASSERT(Unk_ef1e10_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_ef1e10_Self, field_708, 0x708);
struct Unk_ef1e10_Local38_0;
struct Unk_ef1e10_Local38 {
    Unk_ef1e10_Local38() {}
    Unk_ef1e10_Local38(const Unk_ef1e10_Local38&);
    Unk_ef1e10_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ef1e10_Local38, field_0, 0x0);
struct Unk_ef1e10_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ef1e10_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef1e10_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef1e10_Local38_0, field_60, 0x60);
struct Unk_ef2680_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ef2680_Self, field_188, 0x188);
struct Unk_ef3f20_Self {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_ef3f20_Self, field_2b0, 0x2b0);
struct Unk_efc650_S1 {
    virtual void vf0();
};
struct Unk_efc650_S2;
struct Unk_efc650_S0 {
    u64 _0[0x1];
    Unk_efc650_S1* field_8;
    Unk_efc650_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_efc650_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_efc650_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_efc650_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_efc650_S0, field_20, 0x20);
struct Unk_efc650_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_efc650_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_efc650_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_efc650_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_efc650_Self, field_80, 0x80);
struct Unk_efdd80_Local28;
struct Unk_efdd80_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_efdd80_Local28 vf2();
};
struct Unk_efdd80_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Local28_0_60_80;
struct Unk_efdd80_Local28_0_60_88;
struct Unk_efdd80_Local28_0_60_90;
struct Unk_efdd80_Local28_0_60_98;
struct Unk_efdd80_Local28_0_60_a0;
struct Unk_efdd80_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x78];
    Unk_efdd80_Local28_0_60_80* field_80;
    Unk_efdd80_Local28_0_60_88* field_88;
    Unk_efdd80_Local28_0_60_90* field_90;
    Unk_efdd80_Local28_0_60_98* field_98;
    Unk_efdd80_Local28_0_60_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60, field_a0, 0xa0);
struct Unk_efdd80_Local28_0_60_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Local28_0_60_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Local28_0_60_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Local28_0_60_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Local28_0_60_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_efdd80_Self {
    u64 _0[0x59];
    Unk_efdd80_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Self, field_2c8, 0x2c8);
struct Unk_efdd80_Local28_0;
struct Unk_efdd80_Local28 {
    Unk_efdd80_Local28() {}
    Unk_efdd80_Local28(const Unk_efdd80_Local28&);
    Unk_efdd80_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28, field_0, 0x0);
struct Unk_efdd80_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_efdd80_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0, field_60, 0x60);
struct Unk_efdd80_Local28_0_60_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60_a0, field_48, 0x48);
struct Unk_efdd80_Local28_0_60_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60_80, field_48, 0x48);
struct Unk_efdd80_Local28_0_60_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60_88, field_48, 0x48);
struct Unk_efdd80_Local28_0_60_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60_90, field_48, 0x48);
struct Unk_efdd80_Local28_0_60_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efdd80_Local28_0_60_98, field_48, 0x48);
struct Unk_23f97b8 {
    static void* Unk_GetType();
};
struct Unk_eff000_Self_90;
struct Unk_eff000_Self_b8;
struct Unk_eff000_Self {
    u64 _0[0x12];
    Unk_eff000_Self_90* field_90;
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x18];
    Unk_eff000_Self_b8* field_b8;
    u8 _c0[0x1a];
    u16 field_da;
};
PKMN_OFFSET_ASSERT(Unk_eff000_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eff000_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_eff000_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_eff000_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_eff000_Self, field_da, 0xda);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eff000_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eff000_Self_90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_eff000_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eff000_Self_90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_eff000_Self_90, field_4, 0x4);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_eff000_Self_b8* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_eff000_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eff000_Self_b8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);
Unk_eed080_Local38 Unk_eed170(void*, void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eef390(void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_ef0540_S0 Unk_ef05d0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_c33590_call(Unk_c33590*);
void Unk_ef3510(void*);
u64 Unk_65d700();
bool Unk_14ab2b0(u64, u64);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27e0de8;

// 0x7100ee53e0
Unk_23f8570* Unk_ee53e0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_ee53e0_Arg1* p1_ = static_cast<Unk_ee53e0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_ee53e0_Arg3_0** p3_ = static_cast<Unk_ee53e0_Arg3_0**>(a3);
    Unk_ee53e0_Arg4_0** p4_ = static_cast<Unk_ee53e0_Arg4_0**>(a4);
    u8* p5_ = static_cast<u8*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f8570* r1 = p1_->vf2(0x168, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_ee53e0_Arg3_0* p1 = *p3_;
    Unk_ee53e0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee53e0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_ee53e0_Arg4_0* p2 = *p4_;
    Unk_ee53e0_Arg4_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee53e0_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    new (r1) Unk_23f8570(p0, &l0, &l1, *p5_);
    Unk_ee53e0_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee53e0_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ee53e0_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee53e0_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x168;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100ee7da0
Unk_23f8360* Unk_ee7da0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_ee7da0_Arg1* p1_ = static_cast<Unk_ee7da0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_ee7da0_Arg3_0** p3_ = static_cast<Unk_ee7da0_Arg3_0**>(a3);
    Unk_ee7da0_Arg4_0** p4_ = static_cast<Unk_ee7da0_Arg4_0**>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f8360* r1 = p1_->vf2(0x168, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_ee7da0_Arg3_0* p1 = *p3_;
    Unk_ee7da0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee7da0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_ee7da0_Arg4_0* p2 = *p4_;
    Unk_ee7da0_Arg4_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee7da0_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    new (r1) Unk_23f8360(p0, &l0, &l1, a5);
    Unk_ee7da0_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee7da0_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ee7da0_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee7da0_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x168;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100ee8660
Unk_ee8660_Self_10* Unk_ee8660(void* a0) {
    Unk_ee8660_Self* self = static_cast<Unk_ee8660_Self*>(a0);
    new (self) Unk_23f8340;
    Unk_ee8660_Self_190* p0 = self->field_190;
    self->field_190 = nullptr;
    if (p0 != nullptr) {
        Unk_ee8660_Self_190_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
    }
    Unk_ee8660_Self_188* p2 = self->field_188;
    self->field_188 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_188_48*>(&p2->field_48)->vf3();
    }
    Unk_ee8660_Self_180* p3 = self->field_180;
    self->field_180 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_180_48*>(&p3->field_48)->vf3();
    }
    Unk_ee8660_Self_178* p4 = self->field_178;
    self->field_178 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_178_48*>(&p4->field_48)->vf3();
    }
    Unk_ee8660_Self_170* p5 = self->field_170;
    self->field_170 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_170_48*>(&p5->field_48)->vf3();
    }
    Unk_ee8660_Self_160* p6 = self->field_160;
    self->field_160 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_160_48*>(&p6->field_48)->vf3();
    }
    Unk_ee8660_Self_168* p7 = self->field_168;
    self->field_168 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_168_48*>(&p7->field_48)->vf3();
    }
    Unk_ee8660_Self_158* p8 = self->field_158;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_158_48*>(&p8->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_ee8660_Self_150* p9 = self->field_150;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_150_48*>(&p9->field_48)->vf3();
        self->field_150 = nullptr;
    }
    Unk_ee8660_Self_28* p10 = self->field_28;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_28_48*>(&p10->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_ee8660_Self_20* p11 = self->field_20;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_20_48*>(&p11->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_ee8660_Self_18* p12 = self->field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_18_48*>(&p12->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_ee8660_Self_10* p13 = self->field_10;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_10_48*>(&p13->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_ee8660_Self_140* p14 = self->field_140;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_140_48*>(&p14->field_48)->vf3();
        self->field_140 = nullptr;
    }
    Unk_ee8660_Self_148* p15 = self->field_148;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_148_48*>(&p15->field_48)->vf3();
        self->field_148 = nullptr;
    }
    reinterpret_cast<Unk_ed9480*>(self->field_198)->~Unk_ed9480();
    Unk_ee8660_Self_190* p16 = self->field_190;
    if (p16 != nullptr) {
        Unk_ee8660_Self_190_58* p17 = p16->field_58;
        if (__atomic_fetch_sub(&p17->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p17->field_60 = 0;
            p16->vf3();
        }
        self->field_190 = nullptr;
    }
    Unk_ee8660_Self_188* p18 = self->field_188;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_188_48*>(&p18->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_ee8660_Self_180* p19 = self->field_180;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_180_48*>(&p19->field_48)->vf3();
        self->field_180 = nullptr;
    }
    Unk_ee8660_Self_178* p20 = self->field_178;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_178_48*>(&p20->field_48)->vf3();
        self->field_178 = nullptr;
    }
    Unk_ee8660_Self_170* p21 = self->field_170;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_170_48*>(&p21->field_48)->vf3();
        self->field_170 = nullptr;
    }
    Unk_ee8660_Self_168* p22 = self->field_168;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_168_48*>(&p22->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_ee8660_Self_160* p23 = self->field_160;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_160_48*>(&p23->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_ee8660_Self_158* p24 = self->field_158;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_158_48*>(&p24->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_ee8660_Self_150* p25 = self->field_150;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_150_48*>(&p25->field_48)->vf3();
        self->field_150 = nullptr;
    }
    Unk_ee8660_Self_148* p26 = self->field_148;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_148_48*>(&p26->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_ee8660_Self_140* p27 = self->field_140;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_140_48*>(&p27->field_48)->vf3();
        self->field_140 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_236d1b8;
    Unk_ee8660_Self_38* p28 = self->field_38;
    if (p28 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p28), self->field_30);
        Unk_ee8660_Self_38* p29 = self->field_38;
        self->field_38 = nullptr;
        if (p29 != nullptr) {
            reinterpret_cast<Unk_ee8660_Self_38_48*>(&p29->field_48)->vf3();
        }
    } else {
        self->field_38 = nullptr;
    }
    u64 v0 = self->field_c8;
    if (v0 != 0) {
        void* p30 = self->field_e0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p30);
    }
    u64 v1 = self->field_48;
    if (v1 != 0) {
        void* p31 = self->field_60;
        self->field_50 = 0;
        self->field_58 = 0;
        self->field_40 = 0;
        self->field_48 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p31);
    }
    Unk_ee8660_Self_38* p32 = self->field_38;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_38_48*>(&p32->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_ee8660_Self_28* p33 = self->field_28;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_28_48*>(&p33->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_ee8660_Self_20* p34 = self->field_20;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_20_48*>(&p34->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_ee8660_Self_18* p35 = self->field_18;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_ee8660_Self_18_48*>(&p35->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_ee8660_Self_10* p36 = self->field_10;
    if (p36 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee8660_Self_10_48*>(&p36->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_ee8660_Self_10*>(r0);
    }
    return p36;
}

// 0x7100ee8b90
Unk_ee8b90_Return Unk_ee8b90(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_ee8b90_Self* self = static_cast<Unk_ee8b90_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_ee8b90_Arg3_0** p3_ = static_cast<Unk_ee8b90_Arg3_0**>(a3);
    Unk_ee8b90_Arg4_0** p4_ = static_cast<Unk_ee8b90_Arg4_0**>(a4);
    Unk_ee8b90_Return result;
    Unk_23f8458* r0 = self->vf2(0x40, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    u64 v1 = *p1_;
    void* p0 = *p2_;
    Unk_ee8b90_Arg3_0* p1 = *p3_;
    Unk_ee8b90_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee8b90_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_ee8b90_Arg4_0* p2 = *p4_;
    Unk_ee8b90_Arg4_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee8b90_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    new (r0) Unk_23f8458(v1, p0, &l0, &l1, a5);
    Unk_ee8b90_Arg4_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ee8b90_Arg4_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ee8b90_Arg3_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ee8b90_Arg3_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x40;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100ee9a60
Unk_239c100* Unk_ee9a60(u64, void* a1, void* a2) {
    Unk_ee9a60_Arg1* p1_ = static_cast<Unk_ee9a60_Arg1*>(a1);
    Unk_ee9a60_Arg2* p2_ = static_cast<Unk_ee9a60_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c100* r1 = p1_->vf2(0x268, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = p2_->field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p0 = p2_->field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p0;
            p0 = p0 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    Unk_ee9a60_Local50 l0;
    l0.field_0 = v6;
    l0.field_8 = p2_;
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    new (r1) Unk_239c100(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 2);
    Unk_ee9a60_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee9a60_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100eed080
bool Unk_eed080(void* a0, void* a1) {
    Unk_eed080_Self* self = static_cast<Unk_eed080_Self*>(a0);
    Unk_eed080_Arg1* p1_ = static_cast<Unk_eed080_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            Unk_eed080_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_eed080_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_eed080_Local38 l1 = Unk_eed170(p1, p0, &l0, self->field_90);
            Unk_eed080_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_eed080_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_eed080_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_eed080_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            self->field_68 = 1;
            return false;
        }
    } else {
        Unk_eed080_Self_88* p4 = self->field_88;
        if (p4 != nullptr) {
            return __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0;
        }
    }
    return true;
}

// 0x7100eee960
void Unk_eee960(void* a0) {
    Unk_eee960_Self* self = static_cast<Unk_eee960_Self*>(a0);
    Unk_d0c0_String l0("StateFirst");
    Unk_eee960_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eee960_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_eee960_Self_60_60* p1 = self->field_60->field_60;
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
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_eee960_Self_70*>(0x753f74378b49da9c);
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23f8b08* r1 = p5->Unk_a7bb80<Unk_23f8b08>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_eee960_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_eee960_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), true, true);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
        Unk_eee960_Self_68* p7 = self->field_68;
        if (p7 != nullptr) {
            Unk_eee960_Self_68_60* p8 = p7->field_60;
            if (p8 != nullptr &&
                Unk_IsKind(static_cast<Unk_239a418_Type*>(p8->vf0()),
                           static_cast<Unk_239a418_Type*>(Unk_23f8c20::Unk_GetType()))) {
                Unk_eef390(self->field_78, p8->field_10);
                return;
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ef0540
Unk_ef0540_S0 Unk_ef0540(u64 a0, u64 a1) {
    Unk_ef0540_S0 result;
    Unk_ef0540_Local40 l0;
    l0.field_0 = a0;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    l0.field_8 = a1;
    Unk_24ba5a8_Data_0_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
        new (&result) Unk_ef0540_S0(Unk_ef05d0(p1, &l0));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
        return result;
    }
    new (&result) Unk_ef0540_S0(Unk_ef05d0(nullptr, &l0));
    return result;
}

// 0x7100ef1d40
bool Unk_ef1d40(void* a0) {
    Unk_ef1d40_Self* self = static_cast<Unk_ef1d40_Self*>(a0);
    Unk_ef1d40_Local28 l0 = self->field_2c8->vf2();
    Unk_ef1d40_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_ef1d40_Local28_0_60* p1 = p0->field_60;
        Unk_ef1d40_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f8f98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_ef1d40_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_ef1d40_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_c33590_call(reinterpret_cast<Unk_c33590*>(p2->field_1f8));
            return p2->field_1f8->field_54 - 2 < 3;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ef1e10
void Unk_ef1e10(void* a0) {
    Unk_ef1e10_Self* self = static_cast<Unk_ef1e10_Self*>(a0);
    Unk_ef1e10_Local38 l0 = self->field_2c8->vf2();
    Unk_ef1e10_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_ef1e10_Local38_0_60* p1 = p0->field_60;
        Unk_ef1e10_Local38_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f8f98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_ef1e10_Local38_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_ef1e10_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_ef3510(self->field_708);
            Unk_c33590_call(static_cast<Unk_c33590*>(p2->field_1f8));
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100ef2680
u64 Unk_ef2680(void* a0, u64 a1, u64 a2) {
    Unk_ef2680_Self* self = static_cast<Unk_ef2680_Self*>(a0);
    self->field_0 = a1;
    self->field_8 = a2;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_10 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_28 = v3;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_58 = v7;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    self->field_88 = v11;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    self->field_b8 = v15;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_d8 = 0;
    self->field_e0 = 0;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v18;
    if (r8 != nullptr) {
        u64 v16 = r8->field_80;
        if (v16 != 0) {
            u64 v17 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r8) - 0x8)[v16];
            v18 = v17;
        } else {
            v18 = 0;
        }
    } else {
        v18 = 0;
    }
    u64 v19;
    if (v18 == 0) {
        u64 r9 = Unk_65d700();
        v19 = r9;
    } else {
        v19 = v18;
    }
    self->field_e8 = v19;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_110 = 0;
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v22;
    if (r10 != nullptr) {
        u64 v20 = r10->field_80;
        if (v20 != 0) {
            u64 v21 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r10) - 0x8)[v20];
            v22 = v21;
        } else {
            v22 = 0;
        }
    } else {
        v22 = 0;
    }
    u64 v23;
    if (v22 == 0) {
        u64 r11 = Unk_65d700();
        v23 = r11;
    } else {
        v23 = v22;
    }
    self->field_118 = v23;
    self->field_120 = 0;
    self->field_128 = 0;
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_140 = 0;
    Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v26;
    if (r12 != nullptr) {
        u64 v24 = r12->field_80;
        if (v24 != 0) {
            u64 v25 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r12) - 0x8)[v24];
            v26 = v25;
        } else {
            v26 = 0;
        }
    } else {
        v26 = 0;
    }
    u64 v27;
    if (v26 == 0) {
        u64 r13 = Unk_65d700();
        v27 = r13;
    } else {
        v27 = v26;
    }
    self->field_148 = v27;
    self->field_150 = 0;
    self->field_158 = 0;
    self->field_160 = 0;
    self->field_168 = 0;
    self->field_170 = 0;
    Unk_17e9010_Result* r14 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v30;
    if (r14 != nullptr) {
        u64 v28 = r14->field_80;
        if (v28 != 0) {
            u64 v29 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r14) - 0x8)[v28];
            v30 = v29;
        } else {
            v30 = 0;
        }
    } else {
        v30 = 0;
    }
    u64 v31;
    if (v30 == 0) {
        u64 r15 = Unk_65d700();
        v31 = r15;
    } else {
        v31 = v30;
    }
    self->field_178 = v31;
    self->field_180 = 0;
    self->field_188 = 0;
    return v31;
}

// 0x7100ef3f20
bool Unk_ef3f20(void* a0, u32 a1) {
    Unk_ef3f20_Self* self = static_cast<Unk_ef3f20_Self*>(a0);
    u64 l0;
    u64 v1;
    switch (a1) {
        case 1: {
            l0 = 0xbf2bb2531b7cde14;
            u64 v0 = self->field_2b0;
            if (v0 == 0) {
                return true;
            }
            v1 = v0;
            break;
        }
        default: {
            l0 = 0x8e89686f5660e8f;
            u64 v2 = self->field_2b0;
            if (v2 == 0) {
                return true;
            }
            v1 = v2;
            break;
        }
        case 2: {
            l0 = 0x3b8f5513c2470901;
            u64 v3 = self->field_2b0;
            if (v3 == 0) {
                return true;
            }
            v1 = v3;
            break;
        }
        case 3: {
            l0 = 0xd5a646e9eb5de80c;
            u64 v4 = self->field_2b0;
            if (v4 == 0) {
                return true;
            }
            v1 = v4;
            break;
        }
        case 4: {
            l0 = 0x31b5f77ad1a1d139;
            u64 v5 = self->field_2b0;
            if (v5 == 0) {
                return true;
            }
            v1 = v5;
            break;
        }
        case 5: {
            l0 = 0x5e136fde17d5ef80;
            u64 v6 = self->field_2b0;
            if (v6 == 0) {
                return true;
            }
            v1 = v6;
            break;
        }
        case 6: {
            l0 = 0xc31262628b00dd05;
            u64 v7 = self->field_2b0;
            if (v7 == 0) {
                return true;
            }
            v1 = v7;
            break;
        }
    }
    return Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0));
}

// 0x7100efc650
bool Unk_efc650(void* a0) {
    Unk_efc650_Self* self = static_cast<Unk_efc650_Self*>(a0);
    if (self->field_78 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_80, 0)) {
        return false;
    }
    u32 v0 = self->field_70;
    if (v0 >= 2) {
        abort();
    }
    Unk_efc650_S0* p0 = reinterpret_cast<Unk_efc650_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27e0de8)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_78 = 0;
    return true;
}

// 0x7100efdd80
bool Unk_efdd80(void* a0) {
    Unk_efdd80_Self* self = static_cast<Unk_efdd80_Self*>(a0);
    Unk_efdd80_Local28 l0 = self->field_2c8->vf2();
    Unk_efdd80_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_efdd80_Local28_0_60* p1 = p0->field_60;
        Unk_efdd80_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f97b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_efdd80_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_efdd80_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_efdd80_Local28_0_60_a0* p3 = p2->field_a0;
            p2->field_a0 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_efdd80_Local28_0_60_a0_48*>(&p3->field_48)->vf3();
            }
            Unk_efdd80_Local28_0_60_80* p4 = p2->field_80;
            p2->field_80 = nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_efdd80_Local28_0_60_80_48*>(&p4->field_48)->vf3();
            }
            Unk_efdd80_Local28_0_60_88* p5 = p2->field_88;
            p2->field_88 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_efdd80_Local28_0_60_88_48*>(&p5->field_48)->vf3();
            }
            Unk_efdd80_Local28_0_60_90* p6 = p2->field_90;
            p2->field_90 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_efdd80_Local28_0_60_90_48*>(&p6->field_48)->vf3();
            }
            Unk_efdd80_Local28_0_60_98* p7 = p2->field_98;
            p2->field_98 = nullptr;
            if (p7 == nullptr) {
                return true;
            }
            reinterpret_cast<Unk_efdd80_Local28_0_60_98_48*>(&p7->field_48)->vf3();
            return true;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100eff000
void Unk_eff000(void* a0) {
    Unk_eff000_Self* self = static_cast<Unk_eff000_Self*>(a0);
    if (self->field_90->field_0 != 0) {
        Unk_eff000_Self_b8* p0 = self->field_b8;
        self->field_98 = 5;
        self->field_b8 = nullptr;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_eff000_Self_b8_48*>(&p0->field_48)->vf3();
        }
    } else {
        self->field_98 = 4;
        Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        }
        Unk_eff000_Self_b8* p2 = p1->field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eff000_Self_b8_48*>(&p2->field_48)->vf2();
        }
        Unk_eff000_Self_b8* p3 = self->field_b8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_eff000_Self_b8_48*>(&p3->field_48)->vf3();
            self->field_b8 = nullptr;
        }
        self->field_b8 = p2;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_eff000_Self_90* p4 = self->field_90;
    self->field_9c = p4->field_1;
    self->field_da = p4->field_4 != 0 ? 0x31c : 0x31b;
}
