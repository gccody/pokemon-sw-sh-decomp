// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace ssl {
struct Context;
}
}  // namespace nn
struct Unk_6ddfe0_Self_10;
struct Unk_6ddfe0_Self_20;
struct Unk_6ddfe0_Self_40;
struct Unk_6ddfe0_Self_98;
struct Unk_6ddfe0_Self {
    u8 _0[0x10];
    Unk_6ddfe0_Self_10* field_10;
    u64 field_18;
    Unk_6ddfe0_Self_20* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_6ddfe0_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x38];
    nn::ssl::Context* field_90;
    Unk_6ddfe0_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self, field_a8, 0xa8);
struct Unk_6ddfe0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct nn::ssl::Context {
    ~Context();
};
struct Unk_6ddfe0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6ddfe0_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6ddfe0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6ddfe0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ddfe0_Self_10, field_48, 0x48);
void Unk_5d0e50(void*);

// 0x71006ddfe0
Unk_6ddfe0_Self_10* Unk_6ddfe0(void* a0) {
    Unk_6ddfe0_Self* self = static_cast<Unk_6ddfe0_Self*>(a0);
    Unk_6ddfe0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        Unk_5d0e50(p0);
        Unk_6ddfe0_Self_10* p1 = self->field_10;
        self->field_10 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_6ddfe0_Self_10_48*>(&p1->field_48)->vf3();
        }
    }
    nn::ssl::Context* p2 = self->field_90;
    self->field_90 = nullptr;
    if (p2 != nullptr) {
        p2->~Context();
        self->field_98->vf3(p2, self->field_a0, self->field_a8);
    }
    u64 v0 = self->field_38;
    self->field_38 = 0;
    if (v0 != 0) {
        self->field_40->vf3(v0, self->field_48, self->field_50);
    }
    u64 v1 = self->field_18;
    self->field_18 = 0;
    if (v1 != 0) {
        self->field_20->vf3(v1, self->field_28, self->field_30);
    }
    Unk_6ddfe0_Self_10* p3 = self->field_10;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6ddfe0_Self_10_48*>(&p3->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_6ddfe0_Self_10*>(r0);
    }
    return p3;
}
