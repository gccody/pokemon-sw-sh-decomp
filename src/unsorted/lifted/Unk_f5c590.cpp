// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4e40;
struct Unk_f5c590_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_f5c590_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u8 field_88[0x18];
    u64 field_a0;
    u16 field_a8;
    u8 _aa[0x2];
    u32 field_ac;
    u16 field_b0;
    u8 _b2[0x2];
    u8 field_b4[0x1c];
    u64 field_d0;
    u8 field_d8[0x1a8];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u32 field_298;
    u16 field_29c;
    u8 _29e[0x2];
    u64 field_2a0;
    u8 field_2a8[0x10];
    u8 field_2b8[0x18];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_29c, 0x29c);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_2d0, 0x2d0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23feba8_0 {
    virtual ~Unk_23feba8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23feba8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23feba8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23feba8 : Unk_23feba8_0, Unk_23feba8_48, Unk_23feba8_50 {
    ~Unk_23feba8();
    Unk_23feba8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_a74910(void*);
extern u32 Unk_2771620;
inline void Unk_f5c590_Make(Unk_23f4e40* r1) {
    new (r1) Unk_23f4e40();
    new (r1) Unk_23feba8;
    r1->field_a0 = 0;
    r1->field_a8 = 0;
    memset(r1->field_88, 0, 0x14);
    void* p0 = r1->field_d8;
    r1->field_ac = 6;
    r1->field_b0 = 0;
    r1->field_d0 = 0;
    memset(r1->field_b4, 0, 0x15);
    Unk_a74910(p0);
    r1->field_288 = 0xffffffff00000008;
    r1->field_280 = 0;
    r1->field_290 = 0x6ffffffff;
    r1->field_298 = static_cast<u32>(-1);
    memset(r1->field_2b8, 0, 0x9);
    memset(r1->field_2a8, 0, 0x10);
    r1->field_29c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x2c4) = 0x100000003;
    r1->field_2d0 = 0;
    r1->field_2a0 = 0;
}

// 0x7100f5c590
template <>
Unk_23feba8* Unk_New::Create<Unk_23feba8>(Unk_239a418_Allocator* a0) {
    Unk_f5c590_Arg1* p1_ = reinterpret_cast<Unk_f5c590_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0x2d8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_f5c590_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2d8;
    r1->field_20 = 8;
    --r0->field_80;
    return reinterpret_cast<Unk_23feba8*>(r1);
}
