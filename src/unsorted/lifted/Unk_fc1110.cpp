// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_fc1110_Self_8;
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    Unk_fc1110_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
struct Unk_fc1110_Self_70;
struct Unk_fc1110_Self_78;
struct Unk_fc1110_Self_8a0;
struct Unk_2402e98 : Unk_23f4e40 {
    ~Unk_2402e98();
    Unk_2402e98(void*);
    Unk_fc1110_Self_70* field_70;
    Unk_fc1110_Self_78* field_78;
    u8 _80[0x8];
    u32 field_88;
    u8 field_8c;
    u8 _8d[0x3];
    u8 field_90[0x3c0];
    u64 field_450;
    u8 field_458;
    u8 _459[0x7];
    u8 field_460[0x438];
    u64 field_898;
    Unk_fc1110_Self_8a0* field_8a0;
    u32 field_8a8;
};
PKMN_OFFSET_ASSERT(Unk_2402e98, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_8a8, 0x8a8);
struct Unk_fc1110_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc1110_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc1110_Local50 {
    Unk_fc1110_Self_70* field_0;
    Unk_fc1110_Self_78* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fc1110_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc1110_Local50, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_fc1110_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc1110_Self_8a0* vf2(u64, u64);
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
struct Unk_fc1110_Self_8a0 {
    u64 _0[0x1];
    Unk_fc1110_Self_8* field_8;
    Unk_fc1110_Self_8a0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_8a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_8a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_8a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_8a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_8a0, field_48, 0x48);
struct Unk_fc1110_Self_8a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc1110_Arg1 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
    u8 field_8[0x3c0];
    u64 field_3c8;
    u8 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_fc1110_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc1110_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_fc1110_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc1110_Arg1, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_fc1110_Arg1, field_3d0, 0x3d0);
struct Unk_fc1110_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_70, field_48, 0x48);
struct Unk_fc1110_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc1110_Self_78, field_48, 0x48);
void Unk_fc1fc0(void*, void*);
struct Unk_13a4f20 {
    Unk_13a4f20();
    u64 _0[0x87];
};
void Unk_fc12e0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c1b030(void*, void*, void*);
extern u32 Unk_2771620;

// 0x7100fc1110
Unk_2402e98::Unk_2402e98(void* a0) : Unk_23f4e40() {
    Unk_fc1110_Arg1* p1_ = static_cast<Unk_fc1110_Arg1*>(a0);
    u32 v0 = p1_->field_0;
    field_8c = p1_->field_4;
    field_88 = v0;
    Unk_fc1fc0(field_90, p1_->field_8);
    u64 v1 = p1_->field_3c8;
    field_458 = p1_->field_3d0;
    field_450 = v1;
    ::new (static_cast<void*>(field_460)) Unk_13a4f20();
    field_8a8 = 0;
    field_8a0 = nullptr;
    field_898 = 0;
    Unk_fc12e0(this);
    Unk_fc1110_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc1110_Self_70_48*>(&p0->field_48)->vf2();
    }
    Unk_fc1110_Self_78* p1 = field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fc1110_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_fc1110_Self_78_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc1110_Self_70_48*>(&p0->field_48)->vf3();
    }
    Unk_fc1110_Local50 l0;
    l0.field_0 = p0;
    l0.field_8 = p1;
    Unk_fc1110_Self_8* p2 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_fc1110_Self_8a0* r1 = p2->vf2(0x588, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    Unk_c1b030(r1, field_460, &l0);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x588;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_fc1110_Self_8a0_48*>(&r1->field_48)->vf2();
    }
    Unk_fc1110_Self_8a0* p3 = field_8a0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fc1110_Self_8a0_48*>(&p3->field_48)->vf3();
        field_8a0 = nullptr;
    }
    field_8a0 = r1;
}
