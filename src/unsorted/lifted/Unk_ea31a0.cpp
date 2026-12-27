// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_ea4890_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ea4890_Result, field_28, 0x28);
struct Unk_ea31a0_Self_370 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*);
};
struct Unk_ea31a0_Self {
    u64 _0[0xe];
    u8 field_70[0x300];
    Unk_ea31a0_Self_370* field_370;
    u8 _378[0x18];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_390, 0x390);
Unk_ea4890_Result* Unk_ea4890(u64, u32);
void Unk_ea89d0(void*, u32);
namespace nn {
namespace hid {
namespace NpadId {
extern u8 Handheld;
}
}  // namespace hid
}  // namespace nn

// 0x7100ea31a0
void Unk_ea31a0(void* a0, u32 a1, void* a2) {
    Unk_ea31a0_Self* self = static_cast<Unk_ea31a0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (a1 == 6) {
        return;
    }
    u32 v0 = *p2_;
    if (v0 == 0x20) {
        if (a1 == 0) {
            return;
        }
        Unk_ea4890_Result* r0 = Unk_ea4890(reinterpret_cast<u64>(self->field_70), 0);
        if (r0->vf8() != 0) {
            return;
        }
    } else {
        if (a1 != 0) {
            Unk_ea89d0(self->field_390, v0);
            self->field_370->vf16(p2_);
            return;
        }
        Unk_ea4890_Result* r1 = Unk_ea4890(reinterpret_cast<u64>(self->field_70), a1);
        if (!r1->vf11()) {
            return;
        }
        if (Unk_ea4890(reinterpret_cast<u64>(self->field_70), 0)->field_28 != *p2_) {
            return;
        }
    }
    Unk_ea89d0(self->field_390, 0x20);
    self->field_370->vf16(const_cast<u8*>(&nn::hid::NpadId::Handheld));
}
