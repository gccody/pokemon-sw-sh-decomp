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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443f98;
struct Unk_8cfba0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443f98* vf2(u64, u64);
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
struct Unk_2443f98 {
    Unk_2443f98(u64, u32);
    u64 _0[0x1];
    Unk_8cfba0_Self_8* field_8;
    Unk_2443f98* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2443f98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_48, 0x48);
struct Unk_8cfba0_Self_90_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cfba0_Self_90 {
    u32 field_0;
    u8 _4[0x70];
    u32 field_74;
    Unk_2443f98* field_78;
};
PKMN_OFFSET_ASSERT(Unk_8cfba0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cfba0_Self_90, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_8cfba0_Self_90, field_78, 0x78);
struct Unk_8cfba0_Self {
    u64 _0[0x1];
    Unk_8cfba0_Self_8* field_8;
    u8 _10[0x80];
    Unk_8cfba0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_8cfba0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8cfba0_Self, field_90, 0x90);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008cfba0
void Unk_8cfba0(void* a0) {
    Unk_8cfba0_Self* self = static_cast<Unk_8cfba0_Self*>(a0);
    Unk_8cfba0_Self_90* p0 = self->field_90;
    if (p0->field_0 == 1) {
        return;
    }
    if (p0->field_74 == 0) {
        return;
    }
    Unk_8cfba0_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_2443f98* r1 = p1->vf2(0x78, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_2443f98(static_cast<u64>(p0->field_74), 0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x78;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_8cfba0_Self_90* p3;
    bool v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8cfba0_Self_90_78_48*>(&r1->field_48)->vf2();
        Unk_8cfba0_Self_90* p2 = self->field_90;
        reinterpret_cast<Unk_8cfba0_Self_90_78_48*>(&r1->field_48)->vf2();
        p3 = p2;
        v1 = false;
    } else {
        Unk_8cfba0_Self_90* p4 = self->field_90;
        p3 = p4;
        v1 = true;
    }
    Unk_2443f98* p5 = p3->field_78;
    p3->field_78 = r1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8cfba0_Self_90_78_48*>(&p5->field_48)->vf3();
    }
    if (v1) {
        return;
    }
    reinterpret_cast<Unk_8cfba0_Self_90_78_48*>(&r1->field_48)->vf3();
}
