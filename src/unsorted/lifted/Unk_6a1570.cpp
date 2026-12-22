// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_6a1570_Self_60;
struct Unk_6a1570_Self_68;
struct Unk_6a1570_Self_80;
struct Unk_6a1570_Self {
    u8 _0[0x60];
    Unk_6a1570_Self_60* field_60;
    Unk_6a1570_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_6a1570_Self_80* field_80;
    u8 _88[0x8];
    u8 field_90;
    u8 _91[0x13];
    u8 field_a4;
    u8 _a5[0xb];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_6a1570_Self, field_b0, 0xb0);
struct Unk_6a1570_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_6a1570_Self_80* vf3();
};
struct Unk_6a1570_Self_60 {
    virtual void vf0();
};
struct Unk_6a1570_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_6a1570_Self_80* vf3(void*, u64, u64);
};
struct Unk_6a1570_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a1570_Self_80, field_48, 0x48);
struct Unk_23a24f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a24f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a24f0 : Unk_23a24f0_0, Unk_23a24f0_48 {
    void vf0();
    Unk_23a24f0() {}
};
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71006a1570
Unk_6a1570_Self_80* Unk_6a1570(void* a0) {
    Unk_6a1570_Self* self = static_cast<Unk_6a1570_Self*>(a0);
    new (self) Unk_23a24f0;
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_b0));
    if (self->field_a4 != 0) {
        self->field_a4 = 0;
    }
    if (self->field_90 != 0) {
        self->field_90 = 0;
    }
    Unk_6a1570_Self_80* p0 = self->field_80;
    Unk_6a1570_Self_80* p1;
    if (p0 != nullptr) {
        Unk_6a1570_Self_80* r0 = reinterpret_cast<Unk_6a1570_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_6a1570_Self_60* p2 = self->field_60;
    self->field_60 = nullptr;
    if (p2 == nullptr) {
        return p1;
    }
    p2->vf0();
    return self->field_68->vf3(p2, self->field_70, self->field_78);
}
