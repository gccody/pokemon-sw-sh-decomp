// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_1310150;
struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_23f4760;
struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_67bea0_Buffer;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace pl {
enum SharedFontType : s32;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_130cff0_Local60_0;
struct Unk_130cff0_Local60_20;
struct Unk_130cff0_Local60 {
    Unk_130cff0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_130cff0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60, field_20, 0x20);
struct Unk_130cff0_Self_b18;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_130cff0_Self_b18* field_0;
};
using Unk_130cff0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_130cff0_Local28, field_0, 0x0);
struct Unk_130cff0_Self_b18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_130cff0_Self {
    u64 _0[0x37];
    void* field_1b8;
    u8 _1c0[0xb0];
    u8 field_270[0x130];
    u8 field_3a0[0x130];
    u8 field_4d0[0x130];
    u8 field_600[0x130];
    u8 field_730[0x130];
    u8 field_860[0x130];
    u8 field_990[0x180];
    u8 field_b10[0x8];
    Unk_130cff0_Self_b18* field_b18;
    u64 field_b20;
    u8 _b28[0x78];
    u64 field_ba0;
};
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_b20, 0xb20);
PKMN_OFFSET_ASSERT(Unk_130cff0_Self, field_ba0, 0xba0);
struct Unk_130cff0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_130cff0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_130cff0_Self_b18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130cff0_Self_b18, field_48, 0x48);
struct Unk_130cff0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60_0, field_48, 0x48);
struct Unk_130cff0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130cff0_Local60_20, field_48, 0x48);
struct Unk_130d1a0_Self_b18;
struct Unk_130d1a0_Self {
    u64 _0[0x4e];
    u8 field_270[0x130];
    u8 field_3a0[0x130];
    u8 field_4d0[0x130];
    u8 field_600[0x130];
    u8 field_730[0x130];
    u8 field_860[0x130];
    u8 field_990[0x188];
    Unk_130d1a0_Self_b18* field_b18;
};
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self, field_b18, 0xb18);
struct Unk_130d1a0_Self_b18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_130d1a0_Self_b18, field_170, 0x170);
struct Unk_23a0e68;
struct Unk_130eab0_Return {
    Unk_130eab0_Return() {}
    Unk_130eab0_Return(const Unk_130eab0_Return&);
    Unk_23a0e68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_130eab0_Return, field_0, 0x0);
struct Unk_130eab0_S2 {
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
struct Unk_130eab0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_130eab0_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
struct Unk_130eab0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_130eab0_S0;
struct Unk_130eab0_S1 {
    Unk_130eab0_S0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_130eab0_S1, field_0, 0x0);
struct Unk_1310150_Result {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x1a];
    u16 field_32;
};
PKMN_OFFSET_ASSERT(Unk_1310150_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1310150_Result, field_32, 0x32);
struct Unk_130eab0_S3;
struct Unk_130eab0_S4 {
    Unk_130eab0_S3* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_130eab0_S4, field_0, 0x0);
struct Unk_130eab0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130eab0_S0, field_48, 0x48);
struct Unk_130eab0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130eab0_S3, field_48, 0x48);
struct Unk_130ffa0_Self_18 {
    u64 _0[0x32];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_130ffa0_Self_18, field_190, 0x190);
struct Unk_130ffa0_Self {
    u64 _0[0x3];
    Unk_130ffa0_Self_18* field_18;
    u8 _20[0x100];
    u8 field_120;
    u8 _121[0x3];
    u32 field_124;
};
PKMN_OFFSET_ASSERT(Unk_130ffa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_130ffa0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_130ffa0_Self, field_124, 0x124);
struct Unk_130ffc0_Self_18 {
    u64 _0[0x30];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_130ffc0_Self_18, field_180, 0x180);
struct Unk_130ffc0_Self {
    u64 _0[0x3];
    Unk_130ffc0_Self_18* field_18;
    u8 _20[0x100];
    u8 field_120;
    u8 _121[0x3];
    u32 field_124;
};
PKMN_OFFSET_ASSERT(Unk_130ffc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_130ffc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_130ffc0_Self, field_124, 0x124);
struct Unk_131a6e0_Local38;
struct Unk_131a6e0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_131a6e0_Local38 vf2();
};
struct Unk_131a6e0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_131a6e0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131a6e0_S1 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_S1, field_0, 0x0);
struct Unk_131a6e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131a6e0_S4 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_S4, field_60, 0x60);
struct Unk_131a6e0_Self {
    u64 _0[0x59];
    Unk_131a6e0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_Self, field_2c8, 0x2c8);
struct Unk_131a6e0_Local38_0;
struct Unk_131a6e0_Local38 {
    Unk_131a6e0_Local38() {}
    Unk_131a6e0_Local38(const Unk_131a6e0_Local38&);
    Unk_131a6e0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_Local38, field_0, 0x0);
struct Unk_131a6e0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_131a6e0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_131a6e0_Local38_0, field_60, 0x60);
struct Unk_131a6e0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_S2, field_48, 0x48);
struct Unk_131a6e0_S0 {
    u32 _0[0x23];
    u8 field_8c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_131a6e0_S0, field_8c, 0x8c);
struct Unk_242f8c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_131cd20_Self {
    u64 _0[0x20];
    u8 field_100[0x17c1];
    u8 field_18c1;
};
PKMN_OFFSET_ASSERT(Unk_131cd20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_131cd20_Self, field_18c1, 0x18c1);
struct Unk_131ef40_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ef40_Return {
    Unk_131ef40_Return() {}
    Unk_131ef40_Return(const Unk_131ef40_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131ef40_Return, field_0, 0x0);
struct Unk_131ef40_Self_2b0;
struct Unk_131ef40_Self {
    u64 _0[0x56];
    Unk_131ef40_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_131ef40_Self, field_2b0, 0x2b0);
struct Unk_131ef40_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2a0];
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_131ef40_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_131ef40_Self_2b0, field_2f0, 0x2f0);
struct Unk_130fd30_Self;
void Unk_130fd30(Unk_130fd30_Self*, u32, void*, void*);
Unk_130cff0_Local60 Unk_130dae0(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;
bool Unk_130ff50(void*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
Unk_1310150_Result* Unk_1310150_getField60Ptr(Unk_1310150*);
bool Unk_1780a10(void*, u32, u16);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67bf00(Unk_67bea0_Buffer*, u16);
extern void* Unk_24ba5c8;
extern u32 Unk_2771620;
namespace nn {
namespace pl {
u64 GetSharedFontAddress(nn::pl::SharedFontType);
}
}  // namespace nn
namespace nn {
namespace pl {
u64 GetSharedFontSize(nn::pl::SharedFontType);
}
}  // namespace nn
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_131dc00(void*, u32, u64, u64);
void Unk_131cf00(void*);
void Unk_131d130(void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x710130cff0
u64 Unk_130cff0(void* a0) {
    Unk_130cff0_Self* self = static_cast<Unk_130cff0_Self*>(a0);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_270), 0, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_3a0), 1, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_4d0), 2, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_600), 3, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_730), 4, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_860), 5, self->field_1b8, nullptr);
    Unk_130fd30(reinterpret_cast<Unk_130fd30_Self*>(self->field_990), 6, self->field_1b8, nullptr);
    Unk_130cff0_Local60 l0 = Unk_130dae0("bin/font/font_data.prmb");
    void* p0 = self->field_1b8;
    void* p1 = Unk_24ba738;
    Unk_130cff0_Local28 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        p1, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, p0, nullptr);
    Unk_130cff0_Self_b18* p2 = self->field_b18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_130cff0_Self_b18_48*>(&p2->field_48)->vf3();
        self->field_b18 = nullptr;
    }
    Unk_130cff0_Self_b18* p3 = l1.field_0;
    self->field_b18 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_130cff0_Self_b18_48*>(&p3->field_48)->vf2();
        if (self->field_b20 != 0 || self->field_ba0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_b10, true);
        }
        reinterpret_cast<Unk_130cff0_Self_b18_48*>(&p3->field_48)->vf3();
    }
    if (l0.field_18 != 0) {
        Unk_130cff0_Local60_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_130cff0_Local60_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_130cff0_Local60_20* p5 = l0.field_20;
    l0.field_18 = 0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_130cff0_Local60_20_48*>(&p5->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x710130d1a0
u32 Unk_130d1a0(void* a0) {
    Unk_130d1a0_Self* self = static_cast<Unk_130d1a0_Self*>(a0);
    bool r0 = Unk_130ff50(self->field_270);
    s32 v0 = r0 & Unk_130ff50(self->field_3a0);
    s32 v1 = v0 & Unk_130ff50(self->field_4d0);
    s32 v2 = v1 & Unk_130ff50(self->field_600);
    s32 v3 = v2 & Unk_130ff50(self->field_730);
    s32 v4 = v3 & Unk_130ff50(self->field_860);
    bool r1 = Unk_130ff50(self->field_990);
    Unk_130d1a0_Self_b18* p0 = self->field_b18;
    s32 v5 = v4 & r1;
    u32 v7;
    if (p0 != nullptr) {
        u8 v6 = p0->field_170;
        v7 = v6;
    } else {
        v7 = 0;
    }
    return v7 & v5;
}

// 0x710130eab0
Unk_130eab0_Return Unk_130eab0(u64, void* a1, void* a2, u32 a3) {
    Unk_130eab0_Arg1* p1_ = static_cast<Unk_130eab0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_130eab0_Return result;
    void* p0 = *p2_;
    void* r0 = Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(p0));
    void* p1 = *p2_;
    if (Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(p1)) != 0) {
        s64 v0 = static_cast<s64>(static_cast<s32>(a3));
        u64 v1 = 0;
        for (;;) {
            void* p2 = Unk_24ba5c8;
            Unk_130eab0_S0* p3 =
                reinterpret_cast<Unk_130eab0_S1*>(reinterpret_cast<u8*>(p2) + 0x1c0)[v0].field_0;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_130eab0_S2*>(&p3->field_48)->vf2();
            }
            Unk_1310150_Result* r1 = Unk_1310150_getField60Ptr(reinterpret_cast<Unk_1310150*>(p3));
            u16 v2 = static_cast<u16*>(r0)[v1];
            void* p4 = r1->field_10;
            u16 v3 = r1->field_32;
            bool r2 = Unk_1780a10(p4, v2, v3);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_130eab0_S2*>(&p3->field_48)->vf3();
            }
            if (!r2) {
                break;
            }
            void* p5 = *p2_;
            u64 v4 = v1 + 1;
            if (v4 >= static_cast<u64>(Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(p5)))) {
                result.field_0 = nullptr;
                return result;
            }
            v1 = v4;
        }
        u32 v5 = Unk_2771620;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v6 = r3->field_80;
        if (v6 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v6] = reinterpret_cast<u64>(p1_);
        u64 v7 = r3->field_80;
        r3->field_80 = v7 + 1;
        Unk_23a0e68* r4 = p1_->vf2(0x80, 8);
        if (r4 == nullptr) {
            p1_->vf23();
        }
        new (r4) Unk_23a0e68(2);
        r4->field_8 = p1_;
        r4->field_10 = r4;
        r4->field_18 = 0x80;
        r4->field_20 = 8;
        u64 v8 = r3->field_80;
        r3->field_80 = v8 - 1;
        Unk_Retain(result.field_0, r4);
        void* p6 = *p2_;
        if (Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(p6)) == 0) {
            return result;
        }
        u64 v9 = 0;
        for (;;) {
            void* p7 = Unk_24ba5c8;
            Unk_130eab0_S3* p8 =
                reinterpret_cast<Unk_130eab0_S4*>(reinterpret_cast<u8*>(p7) + 0x1c0)[v0].field_0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_130eab0_S5*>(&p8->field_48)->vf2();
            }
            Unk_1310150_Result* r5 = Unk_1310150_getField60Ptr(reinterpret_cast<Unk_1310150*>(p8));
            u16 v10 = static_cast<u16*>(r0)[v9];
            void* p9 = r5->field_10;
            u16 v11 = r5->field_32;
            bool r6 = Unk_1780a10(p9, v10, v11);
            if (p8 != nullptr) {
                reinterpret_cast<Unk_130eab0_S5*>(&p8->field_48)->vf3();
            }
            if (!r6) {
                break;
            }
            void* p10 = *p2_;
            u64 v12 = v9 + 1;
            if (v12 >=
                static_cast<u64>(Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(p10)))) {
                return result;
            }
            v9 = v12;
        }
        u16 v13 = static_cast<u16*>(r0)[v9];
        Unk_67bf00(reinterpret_cast<Unk_67bea0_Buffer*>(r4), v13);
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x710130ffa0
u64 Unk_130ffa0(void* a0) {
    Unk_130ffa0_Self* self = static_cast<Unk_130ffa0_Self*>(a0);
    if (self->field_120 != 0) {
        return self->field_18->field_190;
    }
    return nn::pl::GetSharedFontAddress(static_cast<nn::pl::SharedFontType>(self->field_124));
}

// 0x710130ffc0
u64 Unk_130ffc0(void* a0) {
    Unk_130ffc0_Self* self = static_cast<Unk_130ffc0_Self*>(a0);
    if (self->field_120 != 0) {
        return self->field_18->field_180;
    }
    return nn::pl::GetSharedFontSize(static_cast<nn::pl::SharedFontType>(self->field_124));
}

// 0x710131a6e0
bool Unk_131a6e0(void* a0) {
    Unk_131a6e0_Self* self = static_cast<Unk_131a6e0_Self*>(a0);
    Unk_131a6e0_Local38 l0;
    new (&l0) Unk_131a6e0_Local38(self->field_2c8->vf2());
    Unk_131a6e0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131a6e0_Local38_0_60* p1 = p0->field_60;
    Unk_131a6e0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_242f8c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_131a6e0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_131a6e0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131a6e0_S1* p3 = reinterpret_cast<Unk_131a6e0_S1*>(p2->field_8c);
    u64 v0 = 0;
    do {
        if (p3->field_0 == 0) {
            break;
        }
        Unk_131a6e0_S2* p4 = *reinterpret_cast<Unk_131a6e0_S2**>(reinterpret_cast<u8*>(p3) - 0xc);
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x14) = 0;
        *reinterpret_cast<Unk_131a6e0_S2**>(reinterpret_cast<u8*>(p3) - 0xc) = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_131a6e0_S3*>(&p4->field_48)->vf3();
        }
        p3 = p3 + 1;
        v0 = v0 + 1;
    } while (v0 < 0x64);
    new (&l0) Unk_131a6e0_Local38(self->field_2c8->vf2());
    Unk_131a6e0_Local38_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131a6e0_Local38_0_60* p6 = p5->field_60;
    Unk_131a6e0_S4* p7;
    if (p6 != nullptr) {
        void* r2 = p6->vf0();
        Unk_239a418_Type* r3 = Unk_242f8c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
            p7 = nullptr;
        } else {
            p7 = reinterpret_cast<Unk_131a6e0_S4*>(reinterpret_cast<u8*>(p6) - 0x50);
        }
    } else {
        p7 = nullptr;
    }
    reinterpret_cast<Unk_131a6e0_Local38_0_48*>(&p5->field_48)->vf3();
    if (p7 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p7->field_60 = 0;
    return true;
}

// 0x710131cd20
void Unk_131cd20(void* a0) {
    Unk_131cd20_Self* self = static_cast<Unk_131cd20_Self*>(a0);
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x81a47cc98377713f), 0);
    Unk_131dc00(self, 0, 0x7231df6ba84a41b, 0x390ee5edc44678c);
    Unk_131dc00(self, 0, 0x7231ef6ba84a5ce, 0x390f05edc446af2);
    Unk_131dc00(self, 0, 0x7231ff6ba84a781, 0x390ea5edc4460c0);
    Unk_131dc00(self, 0, 0x72320f6ba84a934, 0x390ec5edc446426);
    Unk_131dc00(self, 0, 0x72321f6ba84aae7, 0x390f65edc447524);
    Unk_131dc00(self, 0, 0x73417f6ba930d1c, 0x394705edc477a49);
    Unk_131dc00(self, 0, 0x73416f6ba930b69, 0x394725edc477daf);
    Unk_131cf00(self);
    Unk_131d130(self);
    if (self->field_18c1 != 0) {
        return;
    }
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x3ac4740992e97e9c, 1.0f);
}

// 0x710131ef40
Unk_131ef40_Return Unk_131ef40(void* a0) {
    Unk_131ef40_Self* self = static_cast<Unk_131ef40_Self*>(a0);
    Unk_131ef40_Return result;
    Unk_131ef40_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_131ef40_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_Retain(result.field_0, p0->field_2f0);
    reinterpret_cast<Unk_131ef40_Self_2b0_48*>(&p0->field_48)->vf3();
    return result;
}
