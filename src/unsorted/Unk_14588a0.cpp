// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
struct Unk_1f355f8_Name {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
extern const Unk_1f355f8_Name Unk_1f355f8 __attribute__((visibility("hidden")));
extern const Unk_1f355f8_Name Unk_1f35608 __attribute__((visibility("hidden")));
extern const Unk_1f355f8_Name Unk_1f35618 __attribute__((visibility("hidden")));
extern const Unk_1f355f8_Name Unk_1f35628 __attribute__((visibility("hidden")));
u16 Unk_1459e00(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};

struct Unk_14588a0_Self {
    u8 _0[0x10];
    void* field_10;
    Unk_23f6118* field_18;
    Unk_239a418* field_20;
    u8 _28[0x10];
    Unk_239a418* field_38;
    u8 _40[0x4];
    u32 field_44;
    u8 _48[0x4];
    bool field_4c;
};
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_4c, 0x4c);

// Gives the message its text in the holder and puts it at an index of the list.
inline void Unk_14588a0_Set(Unk_14588a0_Self* self, u32 index, Unk_1f355f8_Name name) {
    Unk_67d450(self->field_20, &name.field_0, self->field_38);
    self->field_18->Unk_eb7570(index, name.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
}

// 0x71014588a0
void Unk_14588a0(void* a0) {
    Unk_14588a0_Self* self = static_cast<Unk_14588a0_Self*>(a0);
    u32 id = self->field_44;
    self->field_4c = Unk_1459e00(self->field_10, id) == 0;
    Unk_1f355f8_Name name = Unk_1f355f8;
    Unk_67d450(self->field_20, &name.field_0, self->field_38);
    self->field_18->Unk_eb7570(0, name.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
    u32 next = 1;
    bool only = self->field_4c;
    name = Unk_1f35608;
    if (!only) {
        Unk_67d450(self->field_20, &name.field_0, self->field_38);
        self->field_18->Unk_eb7570(1, name.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
        next = 2;
    }
    name = Unk_1f35618;
    Unk_67d450(self->field_20, &name.field_0, self->field_38);
    self->field_18->Unk_eb7570(next, name.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
    ++next;
    name = Unk_1f35628;
    Unk_67d450(self->field_20, &name.field_0, self->field_38);
    self->field_18->Unk_eb7570(next, name.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
}
