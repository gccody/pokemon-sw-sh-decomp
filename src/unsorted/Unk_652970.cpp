// Scope: common
#include <arm_neon.h>
#include <float.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_652970_Box {
    float32x4_t field_0;
    float32x4_t field_10;
};
struct Unk_652970_Item {
    u8 _0[0x90];
    Unk_652970_Box field_90;
};
struct Unk_652970_Group {
    u8 _0[0x20];
    Unk_652970_Box field_20;
    u8 _40[0x8];
    std::vector<Unk_652970_Item, Unk_2771620_Allocator<Unk_652970_Item>> field_48;
};
PKMN_SIZE_ASSERT(Unk_652970_Group, 0x80);
struct Unk_239f208_Base {
    virtual void vf_b();
    u8 _8[0x40];
};
struct Unk_239f208_Interface {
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
    virtual void vf13(const Unk_23c1b18_Arg13* arg);
};
struct Unk_239f208 : Unk_239f208_Base, Unk_239f208_Interface {
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    u8 _50[0x1d0];
    std::vector<Unk_652970_Group, Unk_2771620_Allocator<Unk_652970_Group>> field_220;
    bool field_250;
};

// 0x7100652970
// 0x7100652ac0
void Unk_239f208::vf13(const Unk_23c1b18_Arg13* arg) {
    reinterpret_cast<Unk_2399bf0*>(this)->Unk_2399bf0::vf13(arg);
    if (!field_250)
        return;
    for (s32 i = 0; i < static_cast<s32>(field_220.size()); ++i) {
        Unk_652970_Group& group = field_220[i];
        group.field_20.field_0 = float32x4_t{FLT_MAX, FLT_MAX, FLT_MAX, 1.0f};
        group.field_20.field_10 = float32x4_t{-FLT_MAX, -FLT_MAX, -FLT_MAX, 1.0f};
        s32 j = 0;
        while (j < static_cast<s32>(group.field_48.size())) {
            const Unk_652970_Box& box = group.field_48[j].field_90;
            float32x4_t low = vminq_f32(group.field_20.field_0, box.field_0);
            float32x4_t high = vmaxq_f32(group.field_20.field_10, box.field_10);
            group.field_20.field_0 = low;
            group.field_20.field_10 = high;
            ++j;
        }
    }
    field_250 = false;
}
