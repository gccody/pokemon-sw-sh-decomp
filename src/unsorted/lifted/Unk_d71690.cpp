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
    u8 _8[0x40];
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
    u8 _58[0x38];
};
struct Unk_23ed6b0 : Unk_23f4e40 {
    ~Unk_23ed6b0();
    Unk_23ed6b0();
    u8 field_90[0x90];
    u32 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23ed6b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed6b0, field_120, 0x120);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_23a0e68;
struct Unk_d72710_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_23a0e68* field_8;
    u32 field_10;
    bool field_14;
    u8 _15[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d72710_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d72710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d72710_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d72710_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_d72710_Self, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_d72710_Arg2 {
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
    Unk_d72710_Arg2* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_d72710_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a0e68* vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_23a0e68* Unk_67be60_call(Unk_23a0e68*, const u16*);
extern const u32 Unk_1f25320[] __attribute__((visibility("hidden")));
extern u32 Unk_2771620;

// 0x7100d71690
Unk_23ed6b0::Unk_23ed6b0() : Unk_23f4e40() {
    new (reinterpret_cast<Unk_c60e50*>(field_90)) Unk_c60e50();
    field_120 = 0;
}

// 0x7100d72710
Unk_23a0e68* Unk_d72710(void* a0, u32 a1, void* a2, u64 a3) {
    Unk_d72710_Self* self = static_cast<Unk_d72710_Self*>(a0);
    Unk_d72710_Arg2* p2_ = static_cast<Unk_d72710_Arg2*>(a2);
    u32 v0 = a1 - 1;
    self->field_0 = a1;
    self->field_10 = 0;
    self->field_14 = false;
    u32 v2;
    if (v0 <= 5) {
        u32 v1 = Unk_1f25320[static_cast<s32>(v0)];
        v2 = v1;
    } else {
        v2 = 0x11;
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r0->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23a0e68* r1 = p2_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23a0e68(v2);
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d72710_Self_8_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p0 = self->field_8;
    Unk_23a0e68* p1;
    if (p0 != nullptr) {
        Unk_23a0e68* r2 = reinterpret_cast<Unk_d72710_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_8 = r1;
    Unk_23a0e68* p2;
    if (a3 != 0) {
        Unk_23a0e68* r3 = Unk_67be60_call(r1, reinterpret_cast<const u16*>(a3));
        p2 = r3;
    } else {
        p2 = p1;
    }
    self->field_18 = 0;
    return p2;
}
