// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_239e630;
struct Unk_239ebc8;
struct Unk_23c1b18;
struct Unk_27771c8;
struct Unk_64b820;
struct Unk_64bb40;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace hid {
struct VibrationModulation;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationNode;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationNodeConnection;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationPlayer;
}
}  // namespace nn
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TimerEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_239bb58_0 {
    virtual ~Unk_239bb58_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual ~Unk_239bb58_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual ~Unk_239bb58_50() {}
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    ~Unk_239bb58();
    static void* Unk_GetType();
    u8 _58[0x58];
};
struct Unk_61fff0_Self_b8;
struct Unk_61fff0_Self_1c0;
struct Unk_61fff0_Self_1c8;
struct Unk_239cfd0 : Unk_239bb58 {
    ~Unk_239cfd0();
    virtual void vf15();
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    u8 field_b0[0x8];
    Unk_61fff0_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x60];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x60];
    Unk_61fff0_Self_1c0* field_1c0;
    Unk_61fff0_Self_1c8* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c8, 0x1c8);
struct Unk_61fff0_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61fff0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61fff0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61fff0_Self_1c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61fff0_Self_1c8, field_48, 0x48);
struct Unk_61fff0_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61fff0_Self_1c0, field_48, 0x48);
struct Unk_61fff0_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61fff0_Self_b8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_620a50_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x8];
    u8 field_3c[0xc];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_620a50_Self, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_620d70_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_620d70_Self, field_8, 0x8);
struct Unk_620ee0_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_620ee0_Self, field_8, 0x8);
struct Unk_621100_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u8 field_34[0xc];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_621100_Self, field_40, 0x40);
struct Unk_621be0_Self_268;
struct Unk_239d108_0 {
    virtual ~Unk_239d108_0() {}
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
    u8 _8[0x40];
};
struct Unk_239d108_48 {
    virtual ~Unk_239d108_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239d108_50 {
    virtual void vf50_0();
    virtual ~Unk_239d108_50() {}
};
struct Unk_239d108 : Unk_239d108_0, Unk_239d108_48, Unk_239d108_50 {
    ~Unk_239d108();
    static void operator delete(void*) {}
    u8 _58[0x210];
    Unk_621be0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_239d108, field_268, 0x268);
struct Unk_621be0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_621be0_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_621be0_Self_268, field_48, 0x48);
struct Unk_239cc70 {
    virtual ~Unk_239cc70();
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
    Unk_239cc70(u64, u32);
    u8 _8[0x3c];
};
struct Unk_239d210 : Unk_239cc70 {
    ~Unk_239d210();
    Unk_239d210(u64, u32);
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_239d210, field_44, 0x44);
struct Unk_239d280;
struct Unk_6227d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239d280* vf2(u64, u64);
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
struct Unk_6227d0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239d280 {
    Unk_239d280(void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_6227d0_Arg1* field_8;
    Unk_239d280* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239d280, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239d280, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239d280, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239d280, field_20, 0x20);
struct Unk_6227d0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6227d0_Arg3_0, field_48, 0x48);
struct Unk_623590_Local28;
struct Unk_623590_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_623590_Local28 vf2();
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_623590_Arg1, field_50, 0x50);
struct Unk_623590_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_623590_Self_210;
struct Unk_623590_Self {
    u8 _0[0x210];
    Unk_623590_Self_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_623590_Self, field_210, 0x210);
struct Unk_623590_Local28 {
    Unk_623590_Local28() {}
    Unk_623590_Local28(const Unk_623590_Local28&);
    Unk_623590_Self_210* field_0;
};
PKMN_OFFSET_ASSERT(Unk_623590_Local28, field_0, 0x0);
struct Unk_623590_Self_210 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_623590_Self_210, field_48, 0x48);
struct Unk_624050_Self {
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_624050_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_624050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_624050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_624050_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_624050_Self, field_70, 0x70);
struct Unk_239cc00 {
    virtual ~Unk_239cc00();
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
    Unk_239cc00() {}
};
struct Unk_624a20_Self {
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_624a20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_624a20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_624a20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_624a20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_624a20_Self, field_70, 0x70);
struct Unk_239c490;
struct Unk_624a70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c490* vf2(u64, u64);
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
struct Unk_624a70_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239c490 {
    Unk_239c490(u64, void*);
    u8 _0[0x8];
    Unk_624a70_Arg1* field_8;
    Unk_239c490* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c490, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c490, field_20, 0x20);
struct Unk_624a70_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_624a70_Arg3_0, field_48, 0x48);
struct Unk_624e10_Self {
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_624e10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_624e10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_624e10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_624e10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_624e10_Self, field_70, 0x70);
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_62a970_Self_198;
struct Unk_239d598 : Unk_239a360 {
    ~Unk_239d598();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_62a970_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d598, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239d598, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a8, 0x1a8);
struct Unk_62a970_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23c1a68_0 {
    virtual ~Unk_23c1a68_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c1a68_48 {
    virtual ~Unk_23c1a68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1a68_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1a68_50() {}
};
struct Unk_23c1a68 : Unk_23c1a68_0, Unk_23c1a68_48, Unk_23c1a68_50 {
    ~Unk_23c1a68();
    u8 _58[0x130];
};
struct Unk_6323b0_Self_1a8;
struct Unk_239d658_188 {
    virtual ~Unk_239d658_188() {}
    virtual void vf188_2();
    virtual void vf188_3();
    virtual void vf188_4();
    virtual void vf188_5();
    virtual void vf188_6();
    virtual void vf188_7();
    virtual void vf188_8();
    virtual void vf188_9();
    virtual void vf188_10();
    virtual void vf188_11();
    virtual void vf188_12();
    virtual void vf188_13();
    virtual void vf188_14();
    virtual void vf188_15();
    virtual void vf188_16();
    virtual void vf188_17();
    virtual void vf188_18();
    virtual void vf188_19();
    virtual void vf188_20();
    virtual void vf188_21();
    virtual void vf188_22();
};
struct Unk_239d658_190 {
    virtual ~Unk_239d658_190() {}
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
    virtual void vf190_10();
    virtual void vf190_11();
    virtual void vf190_12();
    virtual void vf190_13();
    virtual void vf190_14();
    virtual void vf190_15();
    virtual void vf190_16();
    virtual void vf190_17();
    virtual void vf190_18();
    virtual void vf190_19();
    virtual void vf190_20();
    virtual void vf190_21();
    virtual void vf190_22();
    virtual void vf190_23();
    virtual void vf190_24();
    virtual void vf190_25();
    virtual void vf190_26();
    virtual void vf190_27();
    virtual void vf190_28();
    virtual void vf190_29();
    virtual void vf190_30();
    virtual void vf190_31();
};
struct Unk_239d658_198 {
    virtual ~Unk_239d658_198() {}
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
    virtual void vf198_8();
    virtual void vf198_9();
    virtual void vf198_10();
    virtual void vf198_11();
    virtual void vf198_12();
    virtual void vf198_13();
    virtual void vf198_14();
    virtual void vf198_15();
    virtual void vf198_16();
    virtual void vf198_17();
    virtual void vf198_18();
    virtual void vf198_19();
    virtual void vf198_20();
    virtual void vf198_21();
    virtual void vf198_22();
    virtual void vf198_23();
    virtual void vf198_24();
    virtual void vf198_25();
};
struct Unk_239d658_1a0 {
    virtual ~Unk_239d658_1a0() {}
    virtual void vf1a0_2();
    virtual void vf1a0_3();
    virtual void vf1a0_4();
    virtual void vf1a0_5();
    virtual void vf1a0_6();
    virtual void vf1a0_7();
    virtual void vf1a0_8();
    virtual void vf1a0_9();
    virtual void vf1a0_10();
    virtual void vf1a0_11();
    virtual void vf1a0_12();
    virtual void vf1a0_13();
    virtual void vf1a0_14();
    virtual void vf1a0_15();
    virtual void vf1a0_16();
    virtual void vf1a0_17();
    virtual void vf1a0_18();
    virtual void vf1a0_19();
    virtual void vf1a0_20();
    virtual void vf1a0_21();
    virtual void vf1a0_22();
    virtual void vf1a0_23();
    virtual void vf1a0_24();
    virtual void vf1a0_25();
    virtual void vf1a0_26();
    virtual void vf1a0_27();
    virtual void vf1a0_28();
    virtual void vf1a0_29();
    virtual void vf1a0_30();
    virtual void vf1a0_31();
    virtual void vf1a0_32();
};
struct Unk_239d658 : Unk_23c1a68,
                     Unk_239d658_188,
                     Unk_239d658_190,
                     Unk_239d658_198,
                     Unk_239d658_1a0 {
    ~Unk_239d658();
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
    static void operator delete(void*) {}
    Unk_6323b0_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a8, 0x1a8);
struct Unk_6323b0_Self_1a8_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8_58, field_60, 0x60);
struct Unk_6323b0_Self_1a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_6323b0_Self_1a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8, field_58, 0x58);
struct Unk_6324f0_Self_58_60 {
    virtual u64 vf0();
};
struct Unk_6324f0_Self_58 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_6324f0_Self_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6324f0_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6324f0_Self_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6324f0_Self_58, field_60, 0x60);
struct Unk_6324f0_Self {
    u8 _0[0x58];
    Unk_6324f0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6324f0_Self, field_58, 0x58);
struct Unk_632540_Self_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_632540_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632540_Self_58, field_60, 0x60);
struct Unk_632540_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_632540_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_632540_Self, field_58, 0x58);
struct Unk_632a90_Self_10_60 {
    virtual u64 vf0();
};
struct Unk_632a90_Self_10 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_632a90_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_632a90_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632a90_Self_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_632a90_Self_10, field_60, 0x60);
struct Unk_632a90_Self {
    u8 _0[0x10];
    Unk_632a90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_632a90_Self, field_10, 0x10);
struct Unk_632f00_Self_m130_60 {
    virtual u64 vf0();
};
struct Unk_632f00_Self_m130 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_632f00_Self_m130_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_632f00_Self_m130, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632f00_Self_m130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_632f00_Self_m130, field_60, 0x60);
struct Unk_632f00_Self {};
struct Unk_633250_Self_m138_60 {
    virtual u64 vf0();
};
struct Unk_633250_Self_m138 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_633250_Self_m138_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_633250_Self_m138, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_633250_Self_m138, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_633250_Self_m138, field_60, 0x60);
struct Unk_633250_Self {};
struct Unk_6337b0_Self_m140_60 {
    virtual u64 vf0();
};
struct Unk_6337b0_Self_m140 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_6337b0_Self_m140_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6337b0_Self_m140, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6337b0_Self_m140, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6337b0_Self_m140, field_60, 0x60);
struct Unk_6337b0_Self {};
struct Unk_633b70_Self_m148_60 {
    virtual u64 vf0();
};
struct Unk_633b70_Self_m148 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_633b70_Self_m148_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_633b70_Self_m148, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_633b70_Self_m148, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_633b70_Self_m148, field_60, 0x60);
struct Unk_633b70_Self {};
struct Unk_239dbe0;
struct Unk_633fe0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239dbe0* vf2(u64, u64);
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
struct Unk_633fe0_Local38_0_58;
struct Unk_239dbe0 {
    Unk_239dbe0(u32);
    u8 _0[0x8];
    Unk_633fe0_Arg1* field_8;
    Unk_239dbe0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_633fe0_Local38_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_58, 0x58);
struct Unk_633fe0_Local38_0_58_60 {
    virtual u64 vf0();
};
struct Unk_633fe0_Local38_0_58 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_633fe0_Local38_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_633fe0_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_633fe0_Local38_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_633fe0_Local38_0_58, field_60, 0x60);
struct Unk_633fe0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635210_Self_a0 {
    u8 _0[0xa0];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_635210_Self_a0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635210_Self_a0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_635210_Self_a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_635210_Self_a0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_635210_Self_a0, field_c0, 0xc0);
struct Unk_635210_Self_68;
struct Unk_635210_Self {
    u8 _0[0x68];
    Unk_635210_Self_68* field_68;
    u8 _70[0x30];
    Unk_635210_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_635210_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635210_Self, field_a0, 0xa0);
struct Unk_635210_Self_68 {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x38];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_635210_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_635210_Self_68, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635210_Self_68, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_635210_Self_68, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_635210_Self_68, field_b8, 0xb8);
struct Unk_635290_Self_58 {
    u8 _0[0xa0];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_635290_Self_58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635290_Self_58, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_635290_Self_58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_635290_Self_58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_635290_Self_58, field_c0, 0xc0);
struct Unk_635290_Self_20;
struct Unk_635290_Self {
    u8 _0[0x20];
    Unk_635290_Self_20* field_20;
    u8 _28[0x30];
    Unk_635290_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_635290_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_635290_Self, field_58, 0x58);
struct Unk_635290_Self_20 {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x38];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_635290_Self_20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_635290_Self_20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635290_Self_20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_635290_Self_20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_635290_Self_20, field_b8, 0xb8);
struct Unk_635540_Self_58_60 {
    virtual u64 vf0();
};
struct Unk_635540_Self_58 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_635540_Self_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_635540_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_635540_Self_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635540_Self_58, field_60, 0x60);
struct Unk_635540_Self {
    u8 _0[0x58];
    Unk_635540_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_635540_Self, field_58, 0x58);
struct Unk_635590_Self_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_635590_Self_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_635590_Self_58, field_60, 0x60);
struct Unk_635590_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_635590_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_635590_Self, field_58, 0x58);
struct Unk_635cb0_Self_10_60 {
    virtual u64 vf0();
};
struct Unk_635cb0_Self_10 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_635cb0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_635cb0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_635cb0_Self_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635cb0_Self_10, field_60, 0x60);
struct Unk_635cb0_Self {
    u8 _0[0x10];
    Unk_635cb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_635cb0_Self, field_10, 0x10);
struct Unk_636220_Self_m20_60 {
    virtual u64 vf0();
};
struct Unk_636220_Self_m20 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_636220_Self_m20_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_636220_Self_m20, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_636220_Self_m20, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636220_Self_m20, field_60, 0x60);
struct Unk_636220_Self {};
struct Unk_6366b0_Self_m28_60 {
    virtual u64 vf0();
};
struct Unk_6366b0_Self_m28 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_6366b0_Self_m28_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6366b0_Self_m28, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6366b0_Self_m28, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6366b0_Self_m28, field_60, 0x60);
struct Unk_6366b0_Self {};
struct Unk_636d40_Self_m30_60 {
    virtual u64 vf0();
};
struct Unk_636d40_Self_m30 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_636d40_Self_m30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_636d40_Self_m30, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_636d40_Self_m30, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636d40_Self_m30, field_60, 0x60);
struct Unk_636d40_Self {};
struct Unk_637240_Self_m38_60 {
    virtual u64 vf0();
};
struct Unk_637240_Self_m38 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_637240_Self_m38_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_637240_Self_m38, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_637240_Self_m38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637240_Self_m38, field_60, 0x60);
struct Unk_637240_Self {};
struct Unk_637920_Self_m40_60 {
    virtual u64 vf0();
};
struct Unk_637920_Self_m40 {
    u8 _0[0x54];
    u32 field_54;
    u64 field_58;
    Unk_637920_Self_m40_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_637920_Self_m40, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_637920_Self_m40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637920_Self_m40, field_60, 0x60);
struct Unk_637920_Self {};
struct Unk_63def0_Self_b8;
struct Unk_239e4d0 : Unk_239bb58 {
    ~Unk_239e4d0();
    static void operator delete(void*) {}
    void* field_b0;
    Unk_63def0_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c8, 0xc8);
struct Unk_63def0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_641010_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_641010_Self_8;
struct Unk_641010_Self {
    u64 field_0;
    Unk_641010_Self_8* field_8;
    Unk_641010_Self_8* field_10;
    u64 field_18;
    Unk_641010_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_641010_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_641010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_641010_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_641010_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_641010_Self, field_20, 0x20);
struct Unk_641010_Self_8_mb0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_641010_Self_8 {
    u8 _0[0x1f0];
};
struct Unk_641010_Self_8_mb8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_641010_Self_8_mc8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_641010_Self_8_md0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_641010_Self_8_mb0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_641010_Self_8_mb0, field_48, 0x48);
struct Unk_641010_Self_8_mb8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_641010_Self_8_mb8, field_48, 0x48);
struct Unk_641010_Self_8_mc8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_641010_Self_8_mc8, field_48, 0x48);
struct Unk_641010_Self_8_md0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_641010_Self_8_md0, field_48, 0x48);
struct Unk_239b130 {
    ~Unk_239b130();
    u8 _0[0x58];
    u8 field_58[0x258];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2d0, 0x2d0);
struct Unk_239e5c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239e5c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239e5c0 : Unk_239e5c0_0, Unk_239e5c0_48 {
    void vf0();
    Unk_239e5c0() {}
};
struct Unk_6433f0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6433f0_Self, field_b8, 0xb8);
struct Unk_6445a0_S2 {
    virtual void* vf0();
};
struct Unk_6445a0_S1;
struct Unk_6445a0_S0 {
    Unk_6445a0_S1** field_0;
    Unk_6445a0_S1** field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_6445a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6445a0_S0, field_8, 0x8);
struct Unk_6445a0_S1 {
    u8 _0[0x60];
    Unk_6445a0_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6445a0_S1, field_60, 0x60);
struct Unk_6445a0_S3 {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_6445a0_S3, field_70, 0x70);
struct Unk_646590_Self_210;
struct Unk_646590_Self_228;
struct Unk_646590_Self_260;
struct Unk_646590_Self_270;
struct Unk_646590_Self_278;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u8 _0[0x210];
    Unk_646590_Self_210* field_210;
    Unk_646590_Self_210* field_218;
    s64 field_220;
    Unk_646590_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_646590_Self_260* field_260;
    u8 _268[0x8];
    Unk_646590_Self_270* field_270;
    Unk_646590_Self_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_278, 0x278);
struct Unk_646590_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_646590_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_646590_Self_210 {};
struct Unk_646590_Self_278 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_278, field_48, 0x48);
struct Unk_646590_Self_270 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_270, field_48, 0x48);
struct Unk_646590_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_260, field_48, 0x48);
struct Unk_646590_Self_210_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_646590_Self_210_m8, field_48, 0x48);
struct Unk_239e8d0_0 {
    virtual ~Unk_239e8d0_0();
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
    u8 _8[0x40];
};
struct Unk_239e8d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239e8d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239e8d0 : Unk_239e8d0_0, Unk_239e8d0_48, Unk_239e8d0_50 {
    ~Unk_239e8d0();
    Unk_239e8d0() {}
};
struct Unk_239c100_0 {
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
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
struct Unk_64a8d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_64b820>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64b820>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_64a8d0_Local48_0;
struct Unk_64a8d0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x180];
    u8 field_190[0x8];
    Unk_64a8d0_Local48_0** field_198;
    Unk_64a8d0_Local48_0** field_1a0;
    u64 field_1a8;
    u8 _1b0[0x5d8];
    u8 field_788[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_64a8d0_Self, field_788, 0x788);
struct Unk_64b710_Result_78;
struct Unk_64b710_Result {
    u8 _0[0x58];
    Unk_64a8d0_Local48_0* field_58;
    u8 _60[0x18];
    Unk_64b710_Result_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64b710_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64b710_Result, field_78, 0x78);
struct Unk_64a8d0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64a8d0_Local48_0, field_48, 0x48);
struct Unk_64b710_Result_78 {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_64b710_Result_78, field_60, 0x60);
struct Unk_64ad80_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_64bb40>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64bb40>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_64ad80_Local48_0;
struct Unk_64ad80_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x700];
    u8 field_710[0x8];
    Unk_64ad80_Local48_0** field_718;
    Unk_64ad80_Local48_0** field_720;
    u64 field_728;
    u8 _730[0x10];
    u8 field_740[0x48];
    u8 field_788[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_64ad80_Self, field_788, 0x788);
struct Unk_64ba30_Result {
    u8 _0[0x58];
    Unk_64ad80_Local48_0* field_58;
    u8 _60[0x130];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_64ba30_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64ba30_Result, field_190, 0x190);
struct Unk_64ad80_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64ad80_Local48_0, field_48, 0x48);
struct Unk_239ee90;
struct Unk_64b600_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239ee90* vf2(u64, u64);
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
struct Unk_239ee90 {
    Unk_239ee90(void*, void*);
    u8 _0[0x8];
    Unk_64b600_Arg1* field_8;
    Unk_239ee90* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239ee90, field_48, 0x48);
struct Unk_64b600_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
struct Unk_64bd50_Self_78;
struct Unk_239eab0 : Unk_2399bf0 {
    void vf0();
    Unk_239eab0(void*, void*);
    Unk_64bd50_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239eab0, field_78, 0x78);
struct Unk_64bd50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64bd50_Arg1_20;
struct Unk_64bd50_Self_78 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
    u32 field_64;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_64bd50_Arg1_20* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_64bd50_Self_78, field_c8, 0xc8);
struct Unk_64bd50_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64bd50_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_64bd50_Arg1_20* field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0xc];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1, field_68, 0x68);
struct Unk_64bd50_Arg1_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64bd50_Arg1_20, field_48, 0x48);
struct Unk_64bd50_S0 {
    u8 _0[0x8];
};
struct Unk_64df20_Self_70;
struct Unk_64df20_Self {
    u8 _0[0x70];
    Unk_64df20_Self_70* field_70;
    u8 _78[0x38];
    u8 field_b0[0x264];
    u8 field_314[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64df20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_64df20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64df20_Self, field_314, 0x314);
struct Unk_64df20_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64df20_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64df20_Self_70, field_48, 0x48);
struct Unk_239efa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239efa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239efa8 : Unk_239efa8_0, Unk_239efa8_48 {
    void vf0();
    Unk_239efa8() {}
};
struct Unk_64f000_Self_8;
struct Unk_64f000_Self_18;
struct Unk_64f000_Self_138;
struct Unk_64f000_Self_148;
struct Unk_64f000_Self {
    u8 _0[0x8];
    Unk_64f000_Self_8* field_8;
    u8 field_10[0x8];
    Unk_64f000_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x78];
    Unk_64f000_Self_138* field_138;
    u8 field_140[0x8];
    Unk_64f000_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_64f000_Self, field_1f0, 0x1f0);
struct Unk_64f000_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64f000_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64f000_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64f000_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64f000_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64f000_Self_148, field_48, 0x48);
struct Unk_64f000_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64f000_Self_138, field_48, 0x48);
struct Unk_64f000_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64f000_Self_18, field_48, 0x48);
struct Unk_64f000_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64f000_Self_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_64fac0_Self_8;
struct Unk_64fac0_Self_20_0;
struct Unk_64fac0_Self {
    u64 field_0;
    Unk_64fac0_Self_8* field_8;
    Unk_64fac0_Self_8* field_10;
    u64 field_18;
    Unk_64fac0_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_64fac0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64fac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64fac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64fac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64fac0_Self, field_20, 0x20);
struct Unk_64fac0_Self_8 {};
struct Unk_64fac0_Self_8_m1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64fac0_Self_8_m1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64fac0_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_64fac0_Self_8_m1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64fac0_Self_8_m1b8, field_48, 0x48);
struct Unk_64fac0_Self_8_m1c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64fac0_Self_8_m1c8, field_48, 0x48);
struct Unk_653b00_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_653b00_Self_8;
struct Unk_653b00_Self {
    u64 field_0;
    Unk_653b00_Self_8* field_8;
    Unk_653b00_Self_8* field_10;
    u64 field_18;
    Unk_653b00_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_653b00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653b00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653b00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653b00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653b00_Self, field_20, 0x20);
struct Unk_653b00_Self_8 {};
struct Unk_653b00_Self_8_m40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_653b00_Self_8_m70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_653b00_Self_8_m90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_653b00_Self_8_m98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_653b00_Self_8_m90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653b00_Self_8_m90, field_48, 0x48);
struct Unk_653b00_Self_8_m98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653b00_Self_8_m98, field_48, 0x48);
struct Unk_655850_Arg1_18;
struct Unk_655850_Arg1_38;
struct Unk_655850_Arg1_98;
struct Unk_655850_Arg1_b8;
struct Unk_655850_Arg1 {
    u8 _0[0x18];
    Unk_655850_Arg1_18* field_18;
    u8 _20[0x18];
    Unk_655850_Arg1_38* field_38;
    u8 _40[0x40];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_655850_Arg1_98* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
    Unk_655850_Arg1_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x60];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_655850_Arg1, field_160, 0x160);
struct Unk_655850_Arg1_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_655850_Arg1_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_655850_Arg1_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_655850_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_655850_Arg1_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_655850_Arg1_b8, field_48, 0x48);
struct Unk_655850_Arg1_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_655850_Arg1_38, field_48, 0x48);
struct Unk_655850_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_655850_Arg1_18, field_48, 0x48);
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
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_239f5e8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_239f5e8(u32, u32, u64, u64);
    u32 field_60;
    u32 field_64;
    u8 field_68[0xe8];
    u8 field_150[0x38];
    u8 field_188[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_188, 0x188);
struct nn_hid_VibrationPlayer_0 {
    virtual ~nn_hid_VibrationPlayer_0() {}
    virtual void vf2();
};
struct nn::hid::VibrationPlayer : nn_hid_VibrationPlayer_0 {
    ~VibrationPlayer();
    void Load(const void*, u64);
    u8 _8[0xb8];
};
struct Unk_239f698 : nn::hid::VibrationPlayer {
    ~Unk_239f698();
    Unk_239f698();
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f698, field_c0, 0xc0);
struct nn::hid::VibrationNodeConnection {
    VibrationNodeConnection();
    void Connect(nn::hid::VibrationNode*, nn::hid::VibrationNode*);
    void* GetDestination() const;
};
struct Unk_658e00_Arg1_8 {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_658e00_Arg1_8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_658e00_Arg1_8, field_190, 0x190);
struct Unk_658e00_Arg1 {
    u8 _0[0x8];
    Unk_658e00_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_658e00_Arg1, field_8, 0x8);
struct Unk_658e00_Self {
    u8 _0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e00_Self, field_68, 0x68);
struct nn::hid::VibrationNode {
    void SetModulationTo(const nn::hid::VibrationNode*, const nn::hid::VibrationModulation&);
};
struct Unk_658e80_Self {
    u8 _0[0x64];
    u32 field_64;
    u8 field_68[0xe8];
    u8 field_150[0x38];
    u8 field_188[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e80_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_658e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_658e80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_658e80_Self, field_188, 0x188);
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual ~Unk_23994d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual ~Unk_23994d8_58() {}
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    u8 _60[0x2a0];
};
struct Unk_239f820 : Unk_23994d8 {
    ~Unk_239f820();
    virtual void vf8();
    static void operator delete(void*) {}
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f820, field_300, 0x300);
struct Unk_2777828 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u64 Unk_65d700();
extern u32 Unk_2771620;
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_609f30(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_634540(void*);
void Unk_63b430(void*);
void Unk_682dd0(void*);
void Unk_6430c0(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
Unk_64b710_Result* Unk_64b710(void*, void*, void*, void*);
void Unk_64aa10(void*);
void Unk_620ac0(void*, void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
Unk_64ba30_Result* Unk_64ba30(void*, void*, void*, void*);
void Unk_64aec0(void*);
void Unk_621170(void*, void*);
Unk_64bd50_Self_78* Unk_64c340(void*, void*);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeTimerEvent(nn::os::TimerEventType*);
}
}  // namespace nn

// 0x710061fff0
Unk_239cfd0::~Unk_239cfd0() {
    Unk_61fff0_Self_1c8* p0 = field_1c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61fff0_Self_1c8_48*>(&p0->field_48)->vf3();
        field_1c8 = nullptr;
    }
    Unk_61fff0_Self_1c0* p1 = field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_61fff0_Self_1c0_48*>(&p1->field_48)->vf3();
        field_1c0 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23c1460;
    Unk_61fff0_Self_b8* p2 = field_b8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), field_b0);
        Unk_61fff0_Self_b8* p3 = field_b8;
        field_b8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_61fff0_Self_b8_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_b8 = nullptr;
    }
    u64 v0 = field_148;
    if (v0 != 0) {
        field_150 = 0;
        field_158 = 0;
        field_140 = 0;
        field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_160);
    }
    u64 v1 = field_c8;
    if (v1 != 0) {
        field_d0 = 0;
        field_d8 = 0;
        field_c0 = 0;
        field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_e0);
    }
    Unk_61fff0_Self_b8* p4 = field_b8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_61fff0_Self_b8_48*>(&p4->field_48)->vf3();
        field_b8 = nullptr;
    }
}

// 0x7100620a50
u64 Unk_620a50(void* a0) {
    Unk_620a50_Self* self = static_cast<Unk_620a50_Self*>(a0);
    self->field_0 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            if (v1 != 0) {
                v2 = v1;
                self->field_20 = v2;
                self->field_28 = 0;
                self->field_30 = 0;
                u64 r1 = Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c),
                                    static_cast<nn::os::EventClearMode>(1), false);
                self->field_48 = 0;
                return r1;
            }
        }
    }
    u64 r2 = Unk_65d700();
    v2 = r2;
    self->field_20 = v2;
    self->field_28 = 0;
    self->field_30 = 0;
    u64 r3 = Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(self->field_3c),
                        static_cast<nn::os::EventClearMode>(1), false);
    self->field_48 = 0;
    return r3;
}

// 0x7100620d70
void Unk_620d70(void* a0, u32 a1) {
    Unk_620d70_Self* self = static_cast<Unk_620d70_Self*>(a0);
    Unk_60cb50<Unk_239ebc8>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(
        self->field_8 + (static_cast<u64>(a1) << 3)));
}

// 0x7100620ee0
void Unk_620ee0(void* a0, u32 a1) {
    Unk_620ee0_Self* self = static_cast<Unk_620ee0_Self*>(a0);
    Unk_60cb50<Unk_239ebc8>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(
        self->field_8 + (static_cast<u64>(a1) << 3)));
}

// 0x7100621100
u64 Unk_621100(void* a0) {
    Unk_621100_Self* self = static_cast<Unk_621100_Self*>(a0);
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            if (v1 != 0) {
                v2 = v1;
                self->field_18 = v2;
                self->field_20 = 0;
                self->field_28 = 0;
                u64 r1 = Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(self->field_34),
                                    static_cast<nn::os::EventClearMode>(1), false);
                self->field_40 = 0;
                return r1;
            }
        }
    }
    u64 r2 = Unk_65d700();
    v2 = r2;
    self->field_18 = v2;
    self->field_20 = 0;
    self->field_28 = 0;
    u64 r3 = Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(self->field_34),
                        static_cast<nn::os::EventClearMode>(1), false);
    self->field_40 = 0;
    return r3;
}

// 0x7100621be0
Unk_239d108::~Unk_239d108() {
    Unk_621be0_Self_268* p0 = field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_621be0_Self_268_48*>(&p0->field_48)->vf3();
        field_268 = nullptr;
    }
    Unk_609f30(this);
}

// 0x71006222b0
Unk_239d210::Unk_239d210(u64 a0, u32 a1) : Unk_239cc70(a0, 0) {
    field_44 = a1;
}

// 0x71006227d0
Unk_239d280* Unk_6227d0(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_6227d0_Arg1* p1_ = static_cast<Unk_6227d0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_6227d0_Arg3_0** p3_ = static_cast<Unk_6227d0_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239d280* r1 = p1_->vf2(0x230, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_6227d0_Arg3_0* p1 = *p3_;
    Unk_6227d0_Arg3_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6227d0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_239d280(p0, &l0, *p4_, *p5_);
    Unk_6227d0_Arg3_0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6227d0_Arg3_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x230;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100623590
void Unk_623590(void* a0, void* a1) {
    Unk_623590_Self* self = static_cast<Unk_623590_Self*>(a0);
    Unk_623590_Arg1* p1_ = static_cast<Unk_623590_Arg1*>(a1);
    if (!Unk_61a530<Unk_239e630>(reinterpret_cast<Unk_239a498*>(p1_->field_50))) {
        return;
    }
    Unk_623590_Local28 l0 = p1_->vf2();
    Unk_623590_Self_210* p0 = self->field_210;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_623590_Self_210_48*>(&p0->field_48)->vf3();
        self->field_210 = nullptr;
    }
    self->field_210 = l0.field_0;
}

// 0x7100624050
void Unk_624050(void* a0) {
    Unk_624050_Self* self = static_cast<Unk_624050_Self*>(a0);
    new (self) Unk_239cc00;
    u64 v0 = self->field_58;
    if (v0 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_70);
    }
    operator delete(self);
}

// 0x7100624a20
void Unk_624a20(void* a0) {
    Unk_624a20_Self* self = static_cast<Unk_624a20_Self*>(a0);
    new (self) Unk_239cc00;
    u64 v0 = self->field_58;
    if (v0 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_70);
    }
    operator delete(self);
}

// 0x7100624a70
Unk_239c490* Unk_624a70(void*, void* a1, u64 a2, void* a3) {
    Unk_624a70_Arg1* p1_ = static_cast<Unk_624a70_Arg1*>(a1);
    Unk_624a70_Arg3_0** p3_ = static_cast<Unk_624a70_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c490* r1 = p1_->vf2(0x1b0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_624a70_Arg3_0* p0 = *p3_;
    Unk_624a70_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_624a70_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_239c490(a2, &l0);
    Unk_624a70_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_624a70_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1b0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100624e10
void Unk_624e10(void* a0) {
    Unk_624e10_Self* self = static_cast<Unk_624e10_Self*>(a0);
    new (self) Unk_239cc00;
    u64 v0 = self->field_58;
    if (v0 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_70);
    }
    operator delete(self);
}

// 0x710062a970
Unk_239d598::~Unk_239d598() {
    u64 v0 = field_190;
    field_190 = 0;
    if (v0 != 0) {
        field_198->vf3(v0, field_1a0, field_1a8);
    }
}

// 0x71006323b0
Unk_239d658::~Unk_239d658() {
    Unk_6323b0_Self_1a8* p0 = field_1a8;
    if (p0 != nullptr) {
        Unk_6323b0_Self_1a8_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        field_1a8 = nullptr;
    }
}

// 0x71006324f0
void Unk_6324f0(void* a0) {
    Unk_6324f0_Self* self = static_cast<Unk_6324f0_Self*>(a0);
    Unk_6324f0_Self_58* p0 = self->field_58;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100632540
void Unk_632540(void* a0) {
    Unk_632540_Self* self = static_cast<Unk_632540_Self*>(a0);
    Unk_632540_Self_58* p0 = self->field_58;
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
        return;
    }
    p0->field_60 = 0;
    self->vf3();
}

// 0x7100632a90
void Unk_632a90(void* a0) {
    Unk_632a90_Self* self = static_cast<Unk_632a90_Self*>(a0);
    Unk_632a90_Self_10* p0 = self->field_10;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100632f00
void Unk_632f00(void* a0) {
    Unk_632f00_Self* self = static_cast<Unk_632f00_Self*>(a0);
    Unk_632f00_Self_m130* p0 =
        *reinterpret_cast<Unk_632f00_Self_m130**>(reinterpret_cast<u8*>(self) - 0x130);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100633250
void Unk_633250(void* a0) {
    Unk_633250_Self* self = static_cast<Unk_633250_Self*>(a0);
    Unk_633250_Self_m138* p0 =
        *reinterpret_cast<Unk_633250_Self_m138**>(reinterpret_cast<u8*>(self) - 0x138);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x71006337b0
void Unk_6337b0(void* a0) {
    Unk_6337b0_Self* self = static_cast<Unk_6337b0_Self*>(a0);
    Unk_6337b0_Self_m140* p0 =
        *reinterpret_cast<Unk_6337b0_Self_m140**>(reinterpret_cast<u8*>(self) - 0x140);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100633b70
void Unk_633b70(void* a0) {
    Unk_633b70_Self* self = static_cast<Unk_633b70_Self*>(a0);
    Unk_633b70_Self_m148* p0 =
        *reinterpret_cast<Unk_633b70_Self_m148**>(reinterpret_cast<u8*>(self) - 0x148);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100633fe0
Unk_239dbe0* Unk_633fe0(void* a0, void* a1, void* a2) {
    Unk_633fe0_Arg1* p1_ = static_cast<Unk_633fe0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239dbe0* r1 = p1_->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239dbe0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        Unk_633fe0_Local38_0_58* p0 = r1->field_58;
        if (p0->field_58 == 0) {
            p0->field_58 = p0->field_60->vf0();
        }
        __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_239dbe0* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239dbe0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_633fe0_Local38_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100635210
void Unk_635210(void* a0) {
    Unk_635210_Self* self = static_cast<Unk_635210_Self*>(a0);
    Unk_634540(self);
    Unk_635210_Self_a0* p0 = self->field_a0;
    Unk_635210_Self_68* p1 = self->field_68;
    Unk_635210_Self_68* p3;
    if (p1 != nullptr) {
        void* p2 = p1->field_60;
        if (p2 != nullptr) {
            bool r0 = Unk_61a530<Unk_27771c8>(static_cast<Unk_239a498*>(p2));
            p3 = (r0 & 1) != 0 ? reinterpret_cast<Unk_635210_Self_68*>(static_cast<u8*>(p2) - 0x50)
                               : nullptr;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = p1;
    }
    p0->field_a8 = p3->field_a8;
    p0->field_a0 = p3->field_a0;
    p0->field_b8 = p3->field_b8;
    p0->field_b0 = p3->field_b0;
    p0->field_c0 = 1;
}

// 0x7100635290
void Unk_635290(void* a0) {
    Unk_635290_Self* self = static_cast<Unk_635290_Self*>(a0);
    Unk_634540(reinterpret_cast<u8*>(self) - 0x48);
    Unk_635290_Self_58* p0 = self->field_58;
    Unk_635290_Self_20* p1 = self->field_20;
    Unk_635290_Self_20* p3;
    if (p1 != nullptr) {
        void* p2 = p1->field_60;
        if (p2 != nullptr) {
            bool r0 = Unk_61a530<Unk_27771c8>(static_cast<Unk_239a498*>(p2));
            p3 = (r0 & 1) != 0 ? reinterpret_cast<Unk_635290_Self_20*>(static_cast<u8*>(p2) - 0x50)
                               : nullptr;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = p1;
    }
    p0->field_a8 = p3->field_a8;
    p0->field_a0 = p3->field_a0;
    p0->field_b8 = p3->field_b8;
    p0->field_b0 = p3->field_b0;
    p0->field_c0 = 1;
}

// 0x7100635540
void Unk_635540(void* a0) {
    Unk_635540_Self* self = static_cast<Unk_635540_Self*>(a0);
    Unk_635540_Self_58* p0 = self->field_58;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100635590
void Unk_635590(void* a0) {
    Unk_635590_Self* self = static_cast<Unk_635590_Self*>(a0);
    Unk_635590_Self_58* p0 = self->field_58;
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
        return;
    }
    p0->field_60 = 0;
    self->vf3();
}

// 0x7100635cb0
void Unk_635cb0(void* a0) {
    Unk_635cb0_Self* self = static_cast<Unk_635cb0_Self*>(a0);
    Unk_635cb0_Self_10* p0 = self->field_10;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100636220
void Unk_636220(void* a0) {
    Unk_636220_Self* self = static_cast<Unk_636220_Self*>(a0);
    Unk_636220_Self_m20* p0 =
        *reinterpret_cast<Unk_636220_Self_m20**>(reinterpret_cast<u8*>(self) - 0x20);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x71006366b0
void Unk_6366b0(void* a0) {
    Unk_6366b0_Self* self = static_cast<Unk_6366b0_Self*>(a0);
    Unk_6366b0_Self_m28* p0 =
        *reinterpret_cast<Unk_6366b0_Self_m28**>(reinterpret_cast<u8*>(self) - 0x28);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100636d40
void Unk_636d40(void* a0) {
    Unk_636d40_Self* self = static_cast<Unk_636d40_Self*>(a0);
    Unk_636d40_Self_m30* p0 =
        *reinterpret_cast<Unk_636d40_Self_m30**>(reinterpret_cast<u8*>(self) - 0x30);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100637240
void Unk_637240(void* a0) {
    Unk_637240_Self* self = static_cast<Unk_637240_Self*>(a0);
    Unk_637240_Self_m38* p0 =
        *reinterpret_cast<Unk_637240_Self_m38**>(reinterpret_cast<u8*>(self) - 0x38);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7100637920
void Unk_637920(void* a0) {
    Unk_637920_Self* self = static_cast<Unk_637920_Self*>(a0);
    Unk_637920_Self_m40* p0 =
        *reinterpret_cast<Unk_637920_Self_m40**>(reinterpret_cast<u8*>(self) - 0x40);
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x710063def0
Unk_239e4d0::~Unk_239e4d0() {
    void* p0 = field_b0;
    field_b0 = nullptr;
    if (p0 != nullptr) {
        Unk_63b430(p0);
        field_b8->vf3(p0, field_c0, field_c8);
    }
}

// 0x7100641010
void Unk_641010(void* a0) {
    Unk_641010_Self* self = static_cast<Unk_641010_Self*>(a0);
    Unk_641010_Self_8* p0 = self->field_8;
    for (;;) {
        Unk_641010_Self_8* p1 = self->field_10;
        if (p1 == p0) {
            break;
        }
        self->field_10 = reinterpret_cast<Unk_641010_Self_8*>(reinterpret_cast<u8*>(p1) - 0x6b0);
        Unk_641010_Self_8_mb0* p2 =
            *reinterpret_cast<Unk_641010_Self_8_mb0**>(reinterpret_cast<u8*>(p1) - 0xb0);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_641010_Self_8_mb0_48*>(&p2->field_48)->vf3();
            *reinterpret_cast<Unk_641010_Self_8_mb0**>(reinterpret_cast<u8*>(p1) - 0xb0) = nullptr;
        }
        Unk_641010_Self_8_mb8* p3 =
            *reinterpret_cast<Unk_641010_Self_8_mb8**>(reinterpret_cast<u8*>(p1) - 0xb8);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_641010_Self_8_mb8_48*>(&p3->field_48)->vf3();
            *reinterpret_cast<Unk_641010_Self_8_mb8**>(reinterpret_cast<u8*>(p1) - 0xb8) = nullptr;
        }
        Unk_641010_Self_8_mc8* p4 =
            *reinterpret_cast<Unk_641010_Self_8_mc8**>(reinterpret_cast<u8*>(p1) - 0xc8);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_641010_Self_8_mc8_48*>(&p4->field_48)->vf3();
            *reinterpret_cast<Unk_641010_Self_8_mc8**>(reinterpret_cast<u8*>(p1) - 0xc8) = nullptr;
        }
        Unk_641010_Self_8_md0* p5 =
            *reinterpret_cast<Unk_641010_Self_8_md0**>(reinterpret_cast<u8*>(p1) - 0xd0);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_641010_Self_8_md0_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_641010_Self_8_md0**>(reinterpret_cast<u8*>(p1) - 0xd0) = nullptr;
        }
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0xe0);
        u64 v1 = v0;
        Unk_641010_Self_8* p6 =
            reinterpret_cast<Unk_641010_Self_8*>(reinterpret_cast<u8*>(p1) - 0x6b0);
        for (;;) {
            if (v1 == 0) {
                break;
            }
            u64 v2 = v1 - 1;
            Unk_682dd0(p6);
            v1 = v2;
            p6 = p6 + 1;
        }
    }
    u64 v3 = self->field_0;
    if (v3 == 0) {
        return;
    }
    (*self->field_20)->vf3(v3, self->field_18 - v3, 0x10);
}

// 0x7100642f20
void Unk_642f20(void* a0) {
    new (a0) Unk_239e5c0;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_2b0;
    if (v0 != 0) {
        void* l0;
        l0 = static_cast<Unk_239b130*>(a0)->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(static_cast<Unk_239b130*>(a0)->field_2d0, &l0);
    }
    u64 v1 = static_cast<Unk_239b130*>(a0)->field_2b8;
    if (v1 != 0) {
        static_cast<Unk_239b130*>(a0)->field_2c0 = 0;
        static_cast<Unk_239b130*>(a0)->field_2c8 = 0;
        static_cast<Unk_239b130*>(a0)->field_2b0 = 0;
        static_cast<Unk_239b130*>(a0)->field_2b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_239b130*>(a0)->field_2d0);
    }
    Unk_6430c0(static_cast<Unk_239b130*>(a0)->field_58);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100642fa0
void Unk_642fa0(void* a0) {
    Unk_239b130* self = reinterpret_cast<Unk_239b130*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239e5c0;
    u64 v0 = self->field_2b0;
    if (v0 != 0) {
        void* l0;
        l0 = self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_2d0, &l0);
    }
    u64 v1 = self->field_2b8;
    if (v1 != 0) {
        self->field_2c0 = 0;
        self->field_2c8 = 0;
        self->field_2b0 = 0;
        self->field_2b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_2d0);
    }
    Unk_6430c0(self->field_58);
    self->~Unk_239b130();
}

// 0x7100643030
void Unk_643030(void* a0) {
    Unk_239b130* self = reinterpret_cast<Unk_239b130*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239e5c0;
    u64 v0 = self->field_2b0;
    if (v0 != 0) {
        void* l0;
        l0 = self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_2d0, &l0);
    }
    u64 v1 = self->field_2b8;
    if (v1 != 0) {
        self->field_2c0 = 0;
        self->field_2c8 = 0;
        self->field_2b0 = 0;
        self->field_2b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_2d0);
    }
    Unk_6430c0(self->field_58);
    self->~Unk_239b130();
}

// 0x71006433f0
u64 Unk_6433f0(void* a0) {
    Unk_6433f0_Self* self = static_cast<Unk_6433f0_Self*>(a0);
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_0 = 0;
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
    self->field_18 = v3;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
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
    self->field_48 = v7;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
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
    self->field_78 = v11;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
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
    self->field_a8 = v15;
    self->field_b0 = 0;
    self->field_b8 = 0;
    return v15;
}

// 0x71006445a0
void Unk_6445a0(u64 a0, u32 a1, u32 a2) {
    Unk_6445a0_S0* p0 = &reinterpret_cast<Unk_6445a0_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x210)[a1];
    Unk_6445a0_S1** p1 = p0->field_0;
    Unk_6445a0_S1** p2 = p0->field_8;
    if (p1 == p2) {
        return;
    }
    Unk_6445a0_S1** p3 = p1;
    do {
        Unk_6445a0_S1* p4 = *p3;
        if (p4 != nullptr) {
            Unk_6445a0_S2* p5 = p4->field_60;
            if (p5 != nullptr) {
                void* r0 = p5->vf0();
                void* r1 = Unk_239bb58::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                               static_cast<Unk_239a418_Type*>(r1))) {
                    reinterpret_cast<void (*)(void*, u32, u32)>(
                        (*reinterpret_cast<Unk_6445a0_S3**>(reinterpret_cast<u8*>(p5) - 0x50))
                            ->field_70)(reinterpret_cast<u8*>(p5) - 0x50, a2 & 1, 3);
                }
            }
        }
        p3 = p3 + 1;
    } while (p3 != p2);
}

// 0x7100646590
void Unk_646590(void* a0) {
    new (a0) Unk_239e8d0;
    Unk_646590_Self_278* p0 = static_cast<Unk_239b8d8*>(a0)->field_278;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_646590_Self_278_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_278 = nullptr;
    }
    Unk_646590_Self_270* p1 = static_cast<Unk_239b8d8*>(a0)->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_646590_Self_270_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_270 = nullptr;
    }
    Unk_646590_Self_260* p2 = static_cast<Unk_239b8d8*>(a0)->field_260;
    new (a0) Unk_239c100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_646590_Self_260_48*>(&p2->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_646590_Self_210* p3 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p3 != nullptr) {
        Unk_646590_Self_210* p4 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p4 != p3) {
            Unk_646590_Self_210* p5 = p4;
            Unk_646590_Self_210* p6 = p4;
            do {
                Unk_646590_Self_210_m8* p7 =
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p6) - 0x8);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_646590_Self_210_m8_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_646590_Self_210_m8**>(reinterpret_cast<u8*>(p5) - 0x8) =
                        nullptr;
                }
                p5 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p6) - 0x8);
                p6 = reinterpret_cast<Unk_646590_Self_210*>(reinterpret_cast<u8*>(p6) - 0x8);
            } while (p3 != p6);
        }
        static_cast<Unk_239b8d8*>(a0)->field_218 = p3;
        void* p8 = static_cast<Unk_239b8d8*>(a0)->field_210;
        s64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p8, v0 - reinterpret_cast<u64>(p8), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}

// 0x710064a8d0
Unk_64b710_Result* Unk_64a8d0(void* a0, void* a1, u64 a2) {
    Unk_64a8d0_Self* self = static_cast<Unk_64a8d0_Self*>(a0);
    u64 l0;
    l0 = a2;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    void* p0 = self->field_8;
    Unk_64b710_Result* r0 = Unk_64b710(self, p0, a1, &l0);
    Unk_64aa10(self);
    if (r0 != nullptr) {
        Unk_64a8d0_Local48_0* p1 = r0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_64a8d0_Local48_0_48*>(&p1->field_48)->vf2();
        }
        Unk_64a8d0_Local48_0* l1;
        l1 = p1;
        Unk_64a8d0_Local48_0** p2 = self->field_198;
        Unk_64a8d0_Local48_0** p3 = self->field_1a0;
        if (p2 < p3) {
            u64 v0 = self->field_1a8;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_64a8d0_Local48_0* p4 = l1;
            l1 = nullptr;
            *p2 = p4;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_64a8d0_Local48_0** p5 = self->field_198;
            self->field_198 = p5 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_64b820>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64b820>>>*>(
                self->field_190)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_64b820>>(
                    static_cast<Unk_239a418_Ref2<Unk_64b820>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_64b820>*>(&l1)));
        }
        Unk_64a8d0_Local48_0* p6 = l1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_64a8d0_Local48_0_48*>(&p6->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_64b710_Result_78* p7 = r0->field_78;
        u32 v5 = p7->field_60;
        Unk_620ac0(reinterpret_cast<void*>(reinterpret_cast<u64>(self) +
                                           static_cast<u64>(v5) * 0x50 + 0x1c0),
                   p7);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    return r0;
}

// 0x710064ad80
Unk_64ba30_Result* Unk_64ad80(void* a0, void* a1, u64 a2) {
    Unk_64ad80_Self* self = static_cast<Unk_64ad80_Self*>(a0);
    u64 l0;
    l0 = a2;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    void* p0 = self->field_8;
    Unk_64ba30_Result* r0 = Unk_64ba30(self, p0, a1, &l0);
    Unk_64aec0(self);
    if (r0 != nullptr) {
        Unk_64ad80_Local48_0* p1 = r0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_64ad80_Local48_0_48*>(&p1->field_48)->vf2();
        }
        Unk_64ad80_Local48_0* l1;
        l1 = p1;
        Unk_64ad80_Local48_0** p2 = self->field_718;
        Unk_64ad80_Local48_0** p3 = self->field_720;
        if (p2 < p3) {
            u64 v0 = self->field_728;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_64ad80_Local48_0* p4 = l1;
            l1 = nullptr;
            *p2 = p4;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_64ad80_Local48_0** p5 = self->field_718;
            self->field_718 = p5 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_64bb40>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64bb40>>>*>(
                self->field_710)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_64bb40>>(
                    static_cast<Unk_239a418_Ref2<Unk_64bb40>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_64bb40>*>(&l1)));
        }
        Unk_64ad80_Local48_0* p6 = l1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_64ad80_Local48_0_48*>(&p6->field_48)->vf3();
            l1 = nullptr;
        }
        void* p7 = r0->field_190;
        Unk_621170(self->field_740, p7);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    return r0;
}

// 0x710064b600
Unk_239ee90* Unk_64b600(void* a0, void* a1, void* a2, void* a3) {
    Unk_64b600_Arg1* p1_ = static_cast<Unk_64b600_Arg1*>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239ee90* r1 = p1_->vf2(0x280, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239ee90(a2, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x280;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_64b600_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239ee90* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239ee90* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64b600_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x710064bd50
Unk_239eab0::Unk_239eab0(void* a0, void* a1) : Unk_2399bf0(4) {
    Unk_64bd50_Arg1* p1_ = static_cast<Unk_64bd50_Arg1*>(a0);
    field_78 = nullptr;
    Unk_64bd50_S0 l0;
    Unk_64bd50_Self_78* r0 = Unk_64c340(&l0, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_64bd50_Self_78_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = p1_->field_0;
    r0->field_b0 = p1_->field_8;
    r0->field_b8 = p1_->field_10;
    r0->field_c0 = p1_->field_18;
    Unk_64bd50_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64bd50_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    Unk_64bd50_Arg1_20* p1 = r0->field_c8;
    r0->field_c8 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64bd50_Arg1_20_48*>(&p1->field_48)->vf3();
    }
    r0->field_98 = p1_->field_48;
    r0->field_90 = p1_->field_40;
    r0->field_a0 = p1_->field_30;
    r0->field_88 = p1_->field_58;
    r0->field_80 = p1_->field_50;
    r0->field_a8 = p1_->field_2c;
    r0->field_64 = p1_->field_28;
    r0->field_78 = p1_->field_68;
    r0->field_70 = p1_->field_60;
    Unk_64bd50_Self_78* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_64bd50_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r0;
}

// 0x710064df20
Unk_64df20_Self_70* Unk_64df20(void* a0) {
    Unk_64df20_Self* self = static_cast<Unk_64df20_Self*>(a0);
    new (self) Unk_239efa8;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_314));
    Unk_682dd0(self->field_b0);
    Unk_64df20_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64df20_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        return reinterpret_cast<Unk_64df20_Self_70*>(r0);
    }
    return p0;
}

// 0x710064f000
Unk_64f000_Self_8* Unk_64f000(void* a0) {
    Unk_64f000_Self* self = static_cast<Unk_64f000_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x140) Unk_236d3d8;
    Unk_64f000_Self_148* p0 = self->field_148;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_140);
        Unk_64f000_Self_148* p1 = self->field_148;
        self->field_148 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_64f000_Self_148_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_148 = nullptr;
    }
    u64 v0 = self->field_1d8;
    if (v0 != 0) {
        self->field_1e0 = 0;
        self->field_1e8 = 0;
        self->field_1d0 = 0;
        self->field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_1f0);
    }
    u64 v1 = self->field_158;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_170);
    }
    Unk_64f000_Self_148* p2 = self->field_148;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_64f000_Self_148_48*>(&p2->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_64f000_Self_138* p3 = self->field_138;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_64f000_Self_138_48*>(&p3->field_48)->vf3();
        self->field_138 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d3d8;
    Unk_64f000_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_10);
        Unk_64f000_Self_18* p5 = self->field_18;
        self->field_18 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_64f000_Self_18_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v2 = self->field_a8;
    if (v2 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_c0);
    }
    u64 v3 = self->field_28;
    if (v3 != 0) {
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_40);
    }
    Unk_64f000_Self_18* p6 = self->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_64f000_Self_18_48*>(&p6->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_64f000_Self_8* p7 = self->field_8;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64f000_Self_8_48*>(&p7->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_64f000_Self_8*>(r0);
    }
    return p7;
}

// 0x710064fac0
void Unk_64fac0(void* a0) {
    Unk_64fac0_Self* self = static_cast<Unk_64fac0_Self*>(a0);
    Unk_64fac0_Self_8* p0 = self->field_8;
    Unk_64fac0_Self_8* p1 = self->field_10;
    Unk_64fac0_Self_8* p2 = p1;
    while (p2 != p0) {
        self->field_10 = reinterpret_cast<Unk_64fac0_Self_8*>(reinterpret_cast<u8*>(p2) - 0x1d0);
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x98);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x90) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x88) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xa0) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x98) = 0;
            reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p2) - 0x80);
        }
        new (reinterpret_cast<u8*>(p2) - 0x1c0) Unk_236d3d8;
        Unk_64fac0_Self_8_m1b8* p3 =
            *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8);
        if (p3 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u8*>(p2) - 0x1c0);
            Unk_64fac0_Self_8_m1b8* p4 =
                *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8);
            *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8) =
                nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_64fac0_Self_8_m1b8_48*>(&p4->field_48)->vf3();
            }
        } else {
            *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8) =
                nullptr;
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x128);
        if (v1 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x118) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x120) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x128) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x130) = 0;
            reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p2) - 0x110);
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1a8);
        if (v2 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x198) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1a0) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1a8) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1b0) = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p2) - 0x190);
        }
        Unk_64fac0_Self_8_m1b8* p5 =
            *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_64fac0_Self_8_m1b8_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_64fac0_Self_8_m1b8**>(reinterpret_cast<u8*>(p2) - 0x1b8) =
                nullptr;
        }
        Unk_64fac0_Self_8_m1c8* p6 =
            *reinterpret_cast<Unk_64fac0_Self_8_m1c8**>(reinterpret_cast<u8*>(p2) - 0x1c8);
        if (p6 != nullptr) {
            reinterpret_cast<Unk_64fac0_Self_8_m1c8_48*>(&p6->field_48)->vf3();
            *reinterpret_cast<Unk_64fac0_Self_8_m1c8**>(reinterpret_cast<u8*>(p2) - 0x1c8) =
                nullptr;
        }
        Unk_64fac0_Self_8* p7 = self->field_10;
        p2 = p7;
    }
    u64 v3 = self->field_0;
    if (v3 == 0) {
        return;
    }
    (*self->field_20)->vf3(v3, self->field_18 - v3, 0x10);
}

// 0x7100653b00
void Unk_653b00(void* a0) {
    Unk_653b00_Self* self = static_cast<Unk_653b00_Self*>(a0);
    Unk_653b00_Self_8* p0 = self->field_8;
    for (;;) {
        Unk_653b00_Self_8* p1 = self->field_10;
        if (p1 == p0) {
            break;
        }
        self->field_10 = reinterpret_cast<Unk_653b00_Self_8*>(reinterpret_cast<u8*>(p1) - 0xb0);
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x58);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x50) = v0;
            (*reinterpret_cast<Unk_653b00_Self_8_m40**>(reinterpret_cast<u8*>(p1) - 0x40))
                ->vf3(v0, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x48) - v0, 0x10);
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x88);
        if (v1 != 0) {
            (*reinterpret_cast<Unk_653b00_Self_8_m70**>(reinterpret_cast<u8*>(p1) - 0x70))
                ->vf3(v1, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x78) << 3, 1);
        }
        Unk_653b00_Self_8_m90* p2 =
            *reinterpret_cast<Unk_653b00_Self_8_m90**>(reinterpret_cast<u8*>(p1) - 0x90);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_653b00_Self_8_m90_48*>(&p2->field_48)->vf3();
            *reinterpret_cast<Unk_653b00_Self_8_m90**>(reinterpret_cast<u8*>(p1) - 0x90) = nullptr;
        }
        Unk_653b00_Self_8_m98* p3 =
            *reinterpret_cast<Unk_653b00_Self_8_m98**>(reinterpret_cast<u8*>(p1) - 0x98);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_653b00_Self_8_m98_48*>(&p3->field_48)->vf3();
            *reinterpret_cast<Unk_653b00_Self_8_m98**>(reinterpret_cast<u8*>(p1) - 0x98) = nullptr;
        }
    }
    u64 v2 = self->field_0;
    if (v2 == 0) {
        return;
    }
    (*self->field_20)->vf3(v2, self->field_18 - v2, 0x10);
}

// 0x7100655850
Unk_655850_Arg1_18* Unk_655850(u64, void* a1) {
    Unk_655850_Arg1* p1_ = static_cast<Unk_655850_Arg1*>(a1);
    new (reinterpret_cast<u8*>(p1_) + 0xb0) Unk_23c1460;
    Unk_655850_Arg1_b8* p0 = p1_->field_b8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), p1_->field_b0);
        Unk_655850_Arg1_b8* p1 = p1_->field_b8;
        p1_->field_b8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_655850_Arg1_b8_48*>(&p1->field_48)->vf3();
        }
    } else {
        p1_->field_b8 = nullptr;
    }
    u64 v0 = p1_->field_148;
    if (v0 != 0) {
        p1_->field_150 = 0;
        p1_->field_158 = 0;
        p1_->field_140 = 0;
        p1_->field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1_->field_160);
    }
    u64 v1 = p1_->field_c8;
    if (v1 != 0) {
        p1_->field_d0 = 0;
        p1_->field_d8 = 0;
        p1_->field_c0 = 0;
        p1_->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1_->field_e0);
    }
    Unk_655850_Arg1_b8* p2 = p1_->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_655850_Arg1_b8_48*>(&p2->field_48)->vf3();
        p1_->field_b8 = nullptr;
    }
    u64 v2 = p1_->field_80;
    if (v2 != 0) {
        p1_->field_88 = v2;
        p1_->field_98->vf3(v2, p1_->field_90 - v2, 0x10);
    }
    Unk_655850_Arg1_38* p3 = p1_->field_38;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_655850_Arg1_38_48*>(&p3->field_48)->vf3();
        p1_->field_38 = nullptr;
    }
    Unk_655850_Arg1_18* p4 = p1_->field_18;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_655850_Arg1_18_48*>(&p4->field_48)->vf3();
        p1_->field_18 = nullptr;
        return reinterpret_cast<Unk_655850_Arg1_18*>(r0);
    }
    return p4;
}

// 0x7100658d20
Unk_239f5e8::Unk_239f5e8(u32 a0, u32 a1, u64 a2, u64 a3) : Unk_239a418() {
    field_60 = a0;
    field_64 = a1;
    new (reinterpret_cast<Unk_239f698*>(field_68)) Unk_239f698();
    new (reinterpret_cast<nn::hid::VibrationNodeConnection*>(field_150))
        nn::hid::VibrationNodeConnection();
    new (reinterpret_cast<nn::hid::VibrationNodeConnection*>(field_188))
        nn::hid::VibrationNodeConnection();
    if (field_64 != 2) {
        reinterpret_cast<nn::hid::VibrationNodeConnection*>(field_150)->Connect(
            reinterpret_cast<nn::hid::VibrationNode*>(reinterpret_cast<Unk_239f698*>(field_68)),
            reinterpret_cast<nn::hid::VibrationNode*>(a2));
        if (field_64 == 1) {
            return;
        }
    }
    reinterpret_cast<nn::hid::VibrationNodeConnection*>(field_188)->Connect(
        reinterpret_cast<nn::hid::VibrationNode*>(reinterpret_cast<Unk_239f698*>(field_68)),
        reinterpret_cast<nn::hid::VibrationNode*>(a3));
}

// 0x7100658e00
void Unk_658e00(void* a0, void* a1) {
    Unk_658e00_Self* self = static_cast<Unk_658e00_Self*>(a0);
    Unk_658e00_Arg1* p1_ = static_cast<Unk_658e00_Arg1*>(a1);
    Unk_658e00_Arg1_8* p0 = p1_->field_8;
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)
        ->Load(static_cast<const void*>(p0->field_190), p0->field_180);
}

// 0x7100658e80
void Unk_658e80(void* a0, u64 a1) {
    Unk_658e80_Self* self = static_cast<Unk_658e80_Self*>(a0);
    if (self->field_64 != 2) {
        reinterpret_cast<nn::hid::VibrationNode*>(self->field_68)
            ->SetModulationTo(
                static_cast<const nn::hid::VibrationNode*>(
                    reinterpret_cast<nn::hid::VibrationNodeConnection*>(self->field_150)
                        ->GetDestination()),
                *reinterpret_cast<nn::hid::VibrationModulation*>(a1));
        if (self->field_64 == 1) {
            return;
        }
    }
    reinterpret_cast<nn::hid::VibrationNode*>(self->field_68)
        ->SetModulationTo(static_cast<const nn::hid::VibrationNode*>(
                              reinterpret_cast<nn::hid::VibrationNodeConnection*>(self->field_188)
                                  ->GetDestination()),
                          *reinterpret_cast<nn::hid::VibrationModulation*>(a1));
}

// 0x7100659540
Unk_239f698::~Unk_239f698() {
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_c0));
}

// 0x710065a790
Unk_239f820::~Unk_239f820() {
    nn::os::FinalizeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(field_300));
}

// 0x710065b030
Unk_239a418_Type* Unk_65b030(void*) {
    return Unk_2777828::Unk_GetType();
}
