// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_c49220_NamesA {
    const u64& Unk_Of(u32 kind) const {
        return kind == 2 ? field_18 : kind == 1 ? field_10 : field_0;
    }
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_c49220_NamesB {
    const u64& Unk_Of(u32 kind) const {
        return kind == 2 ? field_28 : kind == 1 ? field_18 : field_0;
    }
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
struct Unk_c49220_Names {
    Unk_c49220_NamesA field_0;
    Unk_c49220_NamesB field_20;
};
PKMN_OFFSET_ASSERT(Unk_c49220_Names, field_20, 0x20);
extern __attribute__((visibility("hidden"))) const Unk_c49220_Names Unk_23dbab8;
struct Unk_c49220_Self {
    Unk_239a418_Ref<Unk_239a418> Unk_Shown() const {
        switch (field_4b8) {
            default:
                return field_190;
            case 1:
                return field_390;
            case 2:
                return field_4b0;
        }
    }
    u8 _0[0x70];
    u32 field_70;
    u8 _74[0x11c];
    Unk_239a418_Ref<Unk_239a418> field_190;
    u8 _198[0x1f8];
    Unk_239a418_Ref<Unk_239a418> field_390;
    u8 _398[0x118];
    Unk_239a418_Ref<Unk_239a418> field_4b0;
    u32 field_4b8;
};
bool Unk_14ab2b0(u64, u64);

// Whether an animation of the shown part has ended.
static inline bool Unk_c48ed0_Ended(const Unk_239a418_Ref<Unk_239a418>& shown, u64 name) {
    return Unk_14ab2b0(reinterpret_cast<u64>(shown.m_ptr), reinterpret_cast<u64>(&name));
}

// 0x7100c48ed0
void Unk_c48ed0(void* a0) {
    Unk_c49220_Self* self = static_cast<Unk_c49220_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> shown = self->Unk_Shown();
    if (self->field_70 == 3) {
        if (Unk_c48ed0_Ended(shown, Unk_23dbab8.field_0.Unk_Of(self->field_4b8)))
            self->field_70 = 1;
    } else if (self->field_70 == 2) {
        if (Unk_c48ed0_Ended(shown, Unk_23dbab8.field_20.Unk_Of(self->field_4b8)))
            self->field_70 = 1;
    }
}

// 0x7100c49220
bool Unk_c49220(void* a0) {
    Unk_c49220_Self* self = static_cast<Unk_c49220_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> shown = self->Unk_Shown();
    u64 name = 0;
    if (self->field_70 == 3) {
        name = Unk_23dbab8.field_0.Unk_Of(self->field_4b8);
    } else if (self->field_70 == 2) {
        name = Unk_23dbab8.field_20.Unk_Of(self->field_4b8);
    } else {
        return true;
    }
    return Unk_14ab2b0(reinterpret_cast<u64>(shown.m_ptr), reinterpret_cast<u64>(&name));
}
