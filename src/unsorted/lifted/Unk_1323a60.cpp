// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13193c0;
struct Unk_13193d0;
struct Unk_13193e0;
struct Unk_131dbe0;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23f4660;
struct Unk_24302f0;
struct Unk_5cfaf0_Name;
struct Unk_8e1ef0_Manager;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1323a60_Self_70;
struct Unk_1323a60_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1323a60_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1323a60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1323a60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1323a60_Self_60;
struct Unk_1323a60_Self_68;
struct Unk_242fb30;
struct Unk_23f6118;
struct Unk_1323a60_Self {
    u64 _0[0xc];
    Unk_1323a60_Self_60* field_60;
    Unk_1323a60_Self_68* field_68;
    Unk_1323a60_Self_70* field_70;
    Unk_242fb30* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1323a60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1323a60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1323a60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1323a60_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1323a60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242fb30;
struct Unk_1323a60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_1323a60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1323a60_Self_60 {
    u64 _0[0xc];
    Unk_1323a60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Self_60, field_60, 0x60);
struct Unk_1323a60_Self_68 {
    u64 _0[0xc];
    Unk_1323a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Self_68, field_60, 0x60);
struct Unk_1323a60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Self_70, field_48, 0x48);
struct Unk_1323a60_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1323a60_Local50_18, field_48, 0x48);
struct Unk_242f8c8 {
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
struct Unk_1323d00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1323d00_Self_68;
struct Unk_1323d00_Self {
    u64 _0[0xd];
    Unk_1323d00_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1323d00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1323d00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1323d00_Self, field_80, 0x80);
struct Unk_1323d00_Self_68 {
    u64 _0[0xc];
    Unk_1323d00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1323d00_Self_68, field_60, 0x60);
struct Unk_1323db0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1323db0_Self_60_60, field_4f8, 0x4f8);
struct Unk_1323db0_Local40_18;
struct Unk_1323db0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1323db0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1323db0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1323db0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1323db0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1323db0_Local40, field_18, 0x18);
struct Unk_1323db0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1323db0_Local40_18* vf3();
};
struct Unk_1323db0_Self_60;
struct Unk_1323db0_Self {
    u64 _0[0xc];
    Unk_1323db0_Self_60* field_60;
    u8 _68[0x10];
    Unk_242fb30* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1323db0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1323db0_Self, field_78, 0x78);
struct Unk_1323db0_Self_60 {
    u64 _0[0xc];
    Unk_1323db0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1323db0_Self_60, field_60, 0x60);
struct Unk_1323db0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1323db0_Local40_18, field_48, 0x48);
struct Unk_1324740_Self_68_60 {
    virtual void* vf0();
};
struct Unk_13193c0_Result_68;
struct Unk_23bc550;
struct Unk_13193c0_Result {
    u64 _0[0xd];
    Unk_13193c0_Result_68* field_68;
    u32 field_70;
    u8 _74[0x4];
    Unk_23bc550* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_80, 0x80);
struct Unk_13193c0_Result_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13193c0_Result_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_13193c0_Result_68* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_1324740_Self_68;
struct Unk_1324740_Self {
    u64 _0[0xd];
    Unk_1324740_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1324740_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1324740_Self, field_78, 0x78);
struct Unk_1324740_Self_68 {
    u64 _0[0xc];
    Unk_1324740_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1324740_Self_68, field_60, 0x60);
struct Unk_13198d0_Result {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_8, 0x8);
struct Unk_239a418;
struct Unk_1324cb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_1324cb0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_2430240_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2430240_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2430240_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2430240 : Unk_2430240_0, Unk_2430240_48, Unk_2430240_50 {
    void vf0();
    Unk_2430240() {}
};
struct Unk_1325230_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1325230_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1325230_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_1325230_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1325230_Local18_0* vf3();
};
struct Unk_1325230_Self_68;
struct Unk_1325230_Self {
    u64 _0[0xd];
    Unk_1325230_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1325230_Self, field_68, 0x68);
struct Unk_1325230_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1325230_Self_68, field_48, 0x48);
struct Unk_1325230_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1325230_Local18_0, field_48, 0x48);
struct Unk_13253d0_Local38_0;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_13253d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_13253d0_Local40;
struct Unk_24307f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13253d0_Local40 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_48, 0x48);
struct Unk_13253d0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2430af8;
struct Unk_2430c78;
struct Unk_13253d0_Self {
    u64 _0[0x12];
    Unk_24307f8* field_90;
    Unk_2430af8* field_98;
    Unk_2430c78* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13253d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13253d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13253d0_Self, field_a0, 0xa0);
struct Unk_13253d0_Self_98_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2430af8* vf2(u64, u64);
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
struct Unk_13253d0_Local40 {
    Unk_13253d0_Local40() {}
    Unk_13253d0_Local40(const Unk_13253d0_Local40&);
    Unk_13253d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13253d0_Local40, field_0, 0x0);
struct Unk_2430af8 {
    Unk_2430af8(void*);
    u64 _0[0x1];
    Unk_13253d0_Self_98_8* field_8;
    Unk_2430af8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2430af8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2430af8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2430af8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2430af8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2430af8, field_48, 0x48);
struct Unk_13253d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13253d0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2430c78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2430c78, field_48, 0x48);
struct Unk_13253d0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_2430c78* vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    Unk_13253d0_Self_98_8* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_13253d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13253d0_Local38_0, field_48, 0x48);
struct Unk_24306f8;
struct Unk_243a9d0;
struct Unk_2430ee0;
struct Unk_13290c0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    Unk_24306f8* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_243a9d0* field_80;
    u32 field_88;
    u8 _8c[0x4];
    Unk_243a9d0* field_90;
    u32 field_98;
    u8 _9c[0x4];
    Unk_243a9d0* field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    Unk_2430ee0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13290c0_Self, field_b0, 0xb0);
struct Unk_13290c0_Local50_18;
struct Unk_13290c0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13290c0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13290c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13290c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13290c0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13290c0_Local50, field_18, 0x18);
struct Unk_24306f8;
struct Unk_13290c0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13290c0_Local50_18* vf3();
};
struct Unk_243a9d0;
struct Unk_2430ee0;
struct Unk_13290c0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13290c0_Local50_18, field_48, 0x48);
u32 Unk_13193d0_getField70(const Unk_13193d0*);
void Unk_131db70(void*, u32);
void Unk_eb77f0(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));
bool Unk_131dbc0_call(void*);
bool Unk_eb7830(void*);
void Unk_13193e0_setField6c(Unk_13193e0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e80580(u64, bool, bool);
void Unk_131dbe0_clearField5cc(Unk_131dbe0*);
void Unk_131daa0(void*);
Unk_13193c0_Result* Unk_13193c0_getField60(const Unk_13193c0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_13198d0_Result* Unk_13198d0(u64, u32);
u32 Unk_131e580(void*);
void Unk_8e03b0(void*, void*);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7101323a60
void Unk_1323a60(void* a0) {
    Unk_1323a60_Self* self = static_cast<Unk_1323a60_Self*>(a0);
    Unk_d0c0_String l0(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_1323a60_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1323a60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1323a60_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1323a60_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_242fb30* r1 = p5->Unk_a7bb80<Unk_242fb30>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1323a60_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1323a60_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_1323a60_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_1323a60_Self_70*>(0x1e0b16eaeac74211);
        l0.field_8 = reinterpret_cast<u64>("OptionBar");
        l0.field_10 = 9;
        l0.field_18 = nullptr;
        Unk_23f6118* r3 = p11->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_1323a60_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1323a60_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_1323a60_Self_68* p13 = self->field_68;
            void* p15;
            if (p13 != nullptr) {
                Unk_1323a60_Self_68_60* p14 = p13->field_60;
                if (p14 == nullptr ||
                    !Unk_IsKind(static_cast<Unk_239a418_Type*>(p14->vf0()),
                                static_cast<Unk_239a418_Type*>(Unk_242f8c8::Unk_GetType()))) {
                    p15 = nullptr;
                } else {
                    p15 = reinterpret_cast<u8*>(p14) - 0x50;
                }
            } else {
                p15 = nullptr;
            }
            if (Unk_13193d0_getField70(static_cast<const Unk_13193d0*>(p15)) == 6) {
                return;
            }
            Unk_131db70(self->field_78, 1);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101323d00
bool Unk_1323d00(void* a0) {
    Unk_1323d00_Self* self = static_cast<Unk_1323d00_Self*>(a0);
    if (!Unk_131dbc0_call(self->field_78)) {
        return false;
    }
    if (!Unk_eb7830(self->field_80)) {
        return false;
    }
    Unk_1323d00_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1323d00_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242f8c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_13193e0_setField6c(static_cast<Unk_13193e0*>(p2), 4);
    return true;
}

// 0x7101323db0
Unk_1323db0_Local40_18* Unk_1323db0(void* a0) {
    Unk_1323db0_Self* self = static_cast<Unk_1323db0_Self*>(a0);
    Unk_1323db0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_1323db0_Local40 l0;
    l0.field_0 = 0x1e5b5b2eb6bc8833;
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_242fb30* r1 = p4->Unk_a7bb80<Unk_242fb30>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1323db0_Local40_18* p5 = l0.field_18;
    Unk_1323db0_Local40_18* p6;
    if (p5 != nullptr) {
        Unk_1323db0_Local40_18* r2 =
            reinterpret_cast<Unk_1323db0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        return p6;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
    return reinterpret_cast<Unk_1323db0_Local40_18*>(
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1));
}

// 0x7101324740
void Unk_1324740(void* a0, u32 a1) {
    Unk_1324740_Self* self = static_cast<Unk_1324740_Self*>(a0);
    Unk_131dbe0_clearField5cc(static_cast<Unk_131dbe0*>(self->field_78));
    Unk_131daa0(self->field_78);
    Unk_1324740_Self_68* p0 = self->field_68;
    Unk_1324740_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1324740_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242f8c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1324740_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_13193c0_Result* r2 = Unk_13193c0_getField60(reinterpret_cast<const Unk_13193c0*>(p2));
    r2->field_80 = a1;
    if (a1 == 1) {
        Unk_13193c0_Result_68* p3 = r2->field_68;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r3->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(p3);
        ++r3->field_80;
        Unk_23bc550* r4 = p3->vf2(0x190, 0x10);
        if (r4 == nullptr) {
            p3->vf23();
        }
        new (r4) Unk_23bc550(reinterpret_cast<u64>(p3));
        r4->field_8 = p3;
        r4->field_10 = r4;
        r4->field_18 = 0x190;
        r4->field_20 = 0x10;
        --r3->field_80;
        if (r4 != nullptr) {
            reinterpret_cast<Unk_13193c0_Result_78_48*>(&r4->field_48)->vf2();
        }
        Unk_23bc550* p4 = r2->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13193c0_Result_78_48*>(&p4->field_48)->vf3();
            r2->field_78 = nullptr;
        }
        r2->field_78 = r4;
        Unk_13198d0_Result* r5 =
            Unk_13198d0(reinterpret_cast<u64>(p2), Unk_131e580(self->field_78));
        r2->field_70 = r5->field_0;
        Unk_8e03b0(r2->field_78, r5->field_8);
    } else {
        Unk_23bc550* p5 = r2->field_78;
        r2->field_70 = 0;
        r2->field_78 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13193c0_Result_78_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_13193e0_setField6c(reinterpret_cast<Unk_13193e0*>(p2), 3);
}

// 0x7101324cb0
Unk_239a418* Unk_1324cb0(void*, void* a1) {
    Unk_1324cb0_Arg1* p1_ = static_cast<Unk_1324cb0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x170, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x170);
        new (r1) Unk_239a418();
        new (r1) Unk_2430240;
        memset(r1->field_60, 0, 0x110);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x170;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x170);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x7101325230
Unk_1325230_Local18_0* Unk_1325230(void* a0) {
    Unk_1325230_Self* self = static_cast<Unk_1325230_Self*>(a0);
    Unk_1325230_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1325230_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l0 =
        Unk_8e1ef0<Unk_24302f0>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
    Unk_1325230_Local18_0* p1 = l0.field_0;
    Unk_1325230_Local18_0* p2;
    if (p1 != nullptr) {
        Unk_1325230_Local18_0* r0 =
            reinterpret_cast<Unk_1325230_Local18_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    return reinterpret_cast<Unk_1325230_Local18_0*>(
        reinterpret_cast<Unk_1325230_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x71013253d0
Unk_2430c78* Unk_13253d0(void* a0) {
    Unk_13253d0_Self* self = static_cast<Unk_13253d0_Self*>(a0);
    Unk_13253d0_Self_98_8* p0 = Unk_24ba560->field_268;
    Unk_New l0;
    Unk_24307f8* r0 = (&l0)->Create<Unk_24307f8>(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13253d0_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_24307f8* p1 = self->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13253d0_Self_90_48*>(&p1->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r0;
    Unk_13253d0_Local40 l1 = r0->vf2();
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_2430af8* r2 = p0->vf2(0xae0, 8);
    if (r2 == nullptr) {
        p0->vf23();
    }
    Unk_13253d0_Local38_0* p2 = l1.field_0;
    l1.field_0 = nullptr;
    l0.field_0 = p2;
    new (r2) Unk_2430af8(&l0);
    Unk_13253d0_Local38_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13253d0_Local38_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    r2->field_8 = p0;
    r2->field_10 = r2;
    r2->field_18 = 0xae0;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_13253d0_Self_98_48*>(&r2->field_48)->vf2();
    }
    Unk_2430af8* p4 = self->field_98;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13253d0_Self_98_48*>(&p4->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r2;
    Unk_13253d0_Local38_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13253d0_Local38_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_2430c78* r3 = (&l0)->Create<Unk_2430c78>(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_13253d0_Self_a0_48*>(&r3->field_48)->vf2();
    }
    Unk_2430c78* p6 = self->field_a0;
    Unk_2430c78* p7;
    if (p6 != nullptr) {
        Unk_2430c78* r4 = reinterpret_cast<Unk_13253d0_Self_a0_48*>(&p6->field_48)->vf3();
        self->field_a0 = nullptr;
        p7 = r4;
    } else {
        p7 = p6;
    }
    self->field_a0 = r3;
    return p7;
}

// 0x71013290c0
Unk_13290c0_Local50_18* Unk_13290c0(void* a0, void* a1) {
    Unk_13290c0_Self* self = static_cast<Unk_13290c0_Self*>(a0);
    self->field_68 = 0;
    self->field_78 = 0;
    self->field_88 = 0;
    self->field_98 = 0;
    self->field_a8 = 0;
    Unk_13290c0_Local50 l0;
    l0.field_0 = 0x25551a9236d38aa3;
    l0.field_8 = reinterpret_cast<u64>("ViewSelectMode");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_24306f8* r0 = static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_24306f8>(
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13290c0_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13290c0_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_70 = r0;
    l0.field_0 = 0x19cc596b6735c190;
    l0.field_8 = reinterpret_cast<u64>("UploadTeamView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_243a9d0* r1 = static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_243a9d0>(
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13290c0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13290c0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    l0.field_0 = 0x34757a223ad28f09;
    l0.field_8 = reinterpret_cast<u64>("DownloadTeamView");
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_243a9d0* r2 = static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_243a9d0>(
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13290c0_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13290c0_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r2;
    l0.field_0 = 0x82e250efa22ca537;
    l0.field_8 = reinterpret_cast<u64>("BattleTeamView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_243a9d0* r3 = static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_243a9d0>(
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13290c0_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13290c0_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_a0 = r3;
    l0.field_0 = 0x450dce9042b6a3f0;
    l0.field_8 = reinterpret_cast<u64>("ViewTeamDetail");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_2430ee0* r4 = static_cast<Unk_a7bb80_Views*>(a1)->Unk_a7bb80<Unk_2430ee0>(
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13290c0_Local50_18* p4 = l0.field_18;
    Unk_13290c0_Local50_18* p5;
    if (p4 != nullptr) {
        Unk_13290c0_Local50_18* r5 =
            reinterpret_cast<Unk_13290c0_Local50_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
        p5 = r5;
    } else {
        p5 = p4;
    }
    self->field_b0 = r4;
    return p5;
}
