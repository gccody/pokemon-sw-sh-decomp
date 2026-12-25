// Scope: common
// Shows one of a view's kinds of text and keeps what to call when it's done.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1266a80.h"

struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0* self, bool value);

struct Unk_f6d770_Result {
    u32 field_0;
    u32 field_4;
    u64 _8[8];
    s32 field_48;
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_f6d770_Result, field_48, 0x48);
Unk_f6d770_Result* Unk_f6d770(u32 kind);
void Unk_f6cfd0(void* view, void* param);

struct Unk_f6cc80_First {
    virtual void vf0();
    u8 _8[0x58];
};
struct Unk_f6cc80_Second {
    virtual void vf0();
    virtual void vf1(u32 value);
};
struct Unk_f6cc80_Part : Unk_f6cc80_First, Unk_f6cc80_Second {};

struct Unk_f6cc80_View {
    u8 _0[0x5d0];
    Unk_f6cc80_Part* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f6cc80_View, field_5d0, 0x5d0);

struct Unk_f6cc80_Self {
    Unk_f6cc80_View* field_0;
    bool field_8;
    u32 field_c;
    Unk_1266a80_Callable field_10;
};
PKMN_OFFSET_ASSERT(Unk_f6cc80_Self, field_10, 0x10);

// 0x7100f6cc80
void Unk_f6cc80(void* a0, u32 kind, void* done) {
    Unk_f6cc80_Self* self = static_cast<Unk_f6cc80_Self*>(a0);
    self->field_0->field_5d0->vf1(1);
    Unk_f6d770_Result param = *Unk_f6d770(kind);
    param.field_4 = 2;
    param.field_48 = -1;
    Unk_f6cfd0(self->field_0, &param);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_0), false);
    self->field_10 = *static_cast<const Unk_1266a80_Callable*>(done);
    self->field_c = 0;
    self->field_8 = true;
}
