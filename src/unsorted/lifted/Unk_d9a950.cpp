// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_d9a950_Arg1 {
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
    Unk_d9a950_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 field_9c[0x24];
    u64 field_c0;
    bool field_c8;
    u8 _c9[0xb];
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d4, 0xd4);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ee7b0_0 {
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
    u8 _8[0x40];
};
struct Unk_23ee7b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ee7b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ee7b0 : Unk_23ee7b0_0, Unk_23ee7b0_48, Unk_23ee7b0_50 {
    void vf0();
    Unk_23ee7b0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_144f170(void*);
extern u32 Unk_2771620;
inline void Unk_d9a950_Make(Unk_23f4e40* r1) {
    memset(r1, 0, 0xd8);
    new (r1) Unk_23f4e40();
    new (r1) Unk_23ee7b0;
    r1->field_98 = 0;
    r1->field_88 = 0;
    r1->field_90 = 0;
    Unk_144f170(r1->field_9c);
    r1->field_c0 = 0;
    r1->field_c8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0xcc) = 0;
    r1->field_d4 = 0;
}

// 0x7100d9a950
template <>
Unk_23ee7b0* Unk_New::Create<Unk_23ee7b0>(Unk_239a418_Allocator* a0) {
    Unk_d9a950_Arg1* p1_ = reinterpret_cast<Unk_d9a950_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0xd8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_d9a950_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd8;
    r1->field_20 = 8;
    --r0->field_80;
    return reinterpret_cast<Unk_23ee7b0*>(r1);
}
