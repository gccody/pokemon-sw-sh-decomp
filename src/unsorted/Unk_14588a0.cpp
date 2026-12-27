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
extern const Unk_1f355f8_Name Unk_1f35668[4] __attribute__((visibility("hidden")));
const Unk_1f355f8_Name Unk_1f35668[4] = {
    {0x9ef0f7dde3c8b1b2, 1},
    {0x9ef0f8dde3c8b365, 5},
    {0x9ef478dde3cbc2bc, 3},
    {0x9ef0fbdde3c8b87e, 2},
};
struct Unk_1459ac0;
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_14588a0_Card {
    u8 _0[0x1c9];
    bool field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_14588a0_Card, field_1c9, 0x1c9);
u64 Unk_1459d20(void*, void*);
Unk_14588a0_Card Unk_1459ac0_call(const Unk_1459ac0*, void*);
u16 Unk_1459e00(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};

struct Unk_14588a0_Self {
    u8 _0[0x10];
    Unk_243d5a8_78* field_10;
    Unk_23f6118* field_18;
    Unk_239a418* field_20;
    u8 _28[0x10];
    Unk_239a418* field_38;
    u8 _40[0x4];
    u32 field_44;
    u32 field_48;
    bool field_4c;
    bool field_4d;
};
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_14588a0_Self, field_4d, 0x4d);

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

inline bool Unk_1458c50_IsLocked(Unk_14588a0_Self* self) {
    u64 key = self->field_10->Unk_1459e50(self->field_44, self->field_48);
    if (static_cast<u32>(key) != 0)
        return (Unk_1459d20(self->field_10, &key) >> 48 & 1) != 0;
    return Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(self->field_10), &key).field_1c9;
}

inline void Unk_1458c50_Put(Unk_23f6118* bar,
                            u32 index,
                            u32 state,
                            Unk_239a418_Ref<Unk_239a418> message) {
    bar->Unk_eb7570(index, state, message);
}

// 0x7101458c50
void Unk_1458c50(void* a0) {
    Unk_14588a0_Self* self = static_cast<Unk_14588a0_Self*>(a0);
    self->field_4d = Unk_1458c50_IsLocked(self);
    const u32 kind = self->field_10->Unk_1459e50(self->field_44, self->field_48);
    u32 index = 0;
    for (Unk_1f355f8_Name name : Unk_1f35668) {
        if (name.field_8 == 3 && (kind != 0 || self->field_4d))
            continue;
        Unk_67d450(self->field_20, &name.field_0, self->field_38);
        Unk_1458c50_Put(self->field_18, index, name.field_8,
                        Unk_239a418_Ref<Unk_239a418>(self->field_38));
        ++index;
    }
}
