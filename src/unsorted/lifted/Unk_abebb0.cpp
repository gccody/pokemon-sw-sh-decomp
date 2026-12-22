// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_abebb0_Self_0_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abebb0_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abebb0_Self_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abebb0_Self_0;
struct Unk_abebb0_Arg1 {
    Unk_abebb0_Self_0* field_0;
    Unk_abebb0_Self_0* field_8;
    Unk_abebb0_Self_0* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abebb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abebb0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abebb0_Arg1, field_18, 0x18);
struct Unk_abebb0_Self {
    Unk_abebb0_Self_0* field_0;
    Unk_abebb0_Self_0* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abebb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abebb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abebb0_Self, field_18, 0x18);
struct Unk_abebb0_Self_0_m18;
struct Unk_abebb0_Self_0_m10;
struct Unk_abebb0_Self_0_m8;
struct Unk_abebb0_Self_0 {
    Unk_abebb0_Self_0_m18* field_0;
    Unk_abebb0_Self_0_m10* field_8;
    Unk_abebb0_Self_0_m8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0, field_10, 0x10);
struct Unk_abebb0_Self_0_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0_m18, field_48, 0x48);
struct Unk_abebb0_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0_m10, field_48, 0x48);
struct Unk_abebb0_Self_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abebb0_Self_0_m8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100abebb0
void Unk_abebb0(void* a0, void* a1) {
    Unk_abebb0_Self* self = static_cast<Unk_abebb0_Self*>(a0);
    Unk_abebb0_Arg1* p1_ = static_cast<Unk_abebb0_Arg1*>(a1);
    Unk_abebb0_Self_0* p0 = self->field_0;
    Unk_abebb0_Self_0* p1 = self->field_8;
    Unk_abebb0_Self_0* p11;
    Unk_abebb0_Self_0* p12;
    if (p1 != p0) {
        Unk_abebb0_Self_0* p2 = p1_->field_8;
        Unk_abebb0_Self_0* p3 = p2;
        Unk_abebb0_Self_0* p4 = p1;
        do {
            u64 v0 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v1 = r0->field_80;
            Unk_abebb0_Self_0* p5 =
                reinterpret_cast<Unk_abebb0_Self_0*>(reinterpret_cast<u8*>(p4) - 0x18);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = v0;
            ++r0->field_80;
            Unk_abebb0_Self_0_m18* p6 = p5->field_0;
            *reinterpret_cast<Unk_abebb0_Self_0_m18**>(reinterpret_cast<u8*>(p3) - 0x18) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_abebb0_Self_0_m18_48*>(&p6->field_48)->vf2();
            }
            Unk_abebb0_Self_0_m10* p7 = p5->field_8;
            *reinterpret_cast<Unk_abebb0_Self_0_m10**>(reinterpret_cast<u8*>(p3) - 0x10) = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_abebb0_Self_0_m10_48*>(&p7->field_48)->vf2();
            }
            Unk_abebb0_Self_0_m8* p8 = p5->field_10;
            *reinterpret_cast<Unk_abebb0_Self_0_m8**>(reinterpret_cast<u8*>(p3) - 0x8) = p8;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_abebb0_Self_0_m8_48*>(&p8->field_48)->vf2();
            }
            --r0->field_80;
            Unk_abebb0_Self_0* p9 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_abebb0_Self_0*>(reinterpret_cast<u8*>(p9) - 0x18);
            p3 = reinterpret_cast<Unk_abebb0_Self_0*>(reinterpret_cast<u8*>(p9) - 0x18);
            p4 = p5;
        } while (p0 != p4);
        Unk_abebb0_Self_0* p10 = self->field_0;
        p11 = p3;
        p12 = p10;
    } else {
        Unk_abebb0_Self_0* p13 = p1_->field_8;
        p11 = p13;
        p12 = p0;
    }
    self->field_0 = p11;
    p1_->field_8 = p12;
    Unk_abebb0_Self_0* p14 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p14;
    u64 v2 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = v2;
    p1_->field_0 = p1_->field_8;
}
