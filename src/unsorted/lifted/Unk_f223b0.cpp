// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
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
struct Unk_23f4660;
struct Unk_f223b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_f223b0_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a4];
    u32 field_5cc;
    u32 field_5d0;
    u8 field_5d4[0x10];
    u8 field_5e4[0x10];
    u8 field_5f4[0x10];
    u32 field_604;
    u32 field_608;
    u8 _60c[0x4];
    u8 field_610[0x10];
    u8 field_620[0x70];
    u8 field_690[0x10];
    u8 field_6a0[0x88];
    u8 field_728[0x18];
    u8 field_740[0x3d0];
    u8 field_b10[0x3d0];
    u8 field_ee0[0x3d0];
    u8 field_12b0[0x3d0];
    u8 field_1680[0x3d0];
    u64 field_1a50;
    u32 field_1a58;
    bool field_1a5c;
    u8 _1a5d[0x3];
    u64 field_1a60;
    bool field_1a68;
    u8 _1a69[0x7];
    u64 field_1a70;
    u8 field_1a78[0x10];
    u8 field_1a88[0x10];
    u8 field_1a98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f4, 0x5f4);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_604, 0x604);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_ee0, 0xee0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_12b0, 0x12b0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1680, 0x1680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a50, 0x1a50);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a58, 0x1a58);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a5c, 0x1a5c);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a88, 0x1a88);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1a98, 0x1a98);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_New {
    Unk_23f4660* Unk_f223b0(void*, void*, void*, void*);
};
struct Unk_23fc690_0 {
    virtual ~Unk_23fc690_0();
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
    u8 _8[0x40];
};
struct Unk_23fc690_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fc690_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fc690 : Unk_23fc690_0, Unk_23fc690_48, Unk_23fc690_50 {
    ~Unk_23fc690();
    Unk_23fc690() {}
};
struct Unk_23fb840 {
    virtual ~Unk_23fb840();
    virtual void vf2();
    virtual void vf3();
    Unk_23fb840() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11061d0_set(Unk_11061d0*);
extern u32 Unk_2771620;

// 0x7100f223b0
Unk_23f4660* Unk_New::Unk_f223b0(void* a0, void* a1, void* a2, void* a3) {
    Unk_f223b0_Arg1* p1_ = static_cast<Unk_f223b0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x1ab0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    new (r1) Unk_23fc690;
    memset(r1->field_5f4, 0, 0x10);
    memset(r1->field_5e4, 0, 0x10);
    r1->field_5cc = 0;
    r1->field_5d0 = 0;
    memset(r1->field_5d4, 0, 0x10);
    r1->field_604 = 0;
    r1->field_608 = static_cast<u32>(-1);
    memset(r1->field_620, 0, 0x10);
    memset(r1->field_610, 0, 0x10);
    memset(r1->field_6a0, 0, 0x10);
    memset(r1->field_690, 0, 0x10);
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r1->field_728));
    new (reinterpret_cast<Unk_2443000*>(r1->field_740)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x740) Unk_23fb840;
    new (reinterpret_cast<Unk_2443000*>(r1->field_b10)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0xb10) Unk_23fb840;
    new (reinterpret_cast<Unk_2443000*>(r1->field_ee0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0xee0) Unk_23fb840;
    new (reinterpret_cast<Unk_2443000*>(r1->field_12b0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x12b0) Unk_23fb840;
    new (reinterpret_cast<Unk_2443000*>(r1->field_1680)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x1680) Unk_23fb840;
    r1->field_1a50 = 0;
    r1->field_1a58 = 0;
    r1->field_1a5c = false;
    r1->field_1a60 = 0;
    r1->field_1a68 = false;
    memset(r1->field_1a98, 0, 0x10);
    memset(r1->field_1a88, 0, 0x10);
    memset(r1->field_1a78, 0, 0x10);
    r1->field_1a70 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1ab0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
