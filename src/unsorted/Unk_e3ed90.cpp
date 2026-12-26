// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);
void Unk_14e4040(void* self, u32 a1, u32 a2, u32 a3);
struct Unk_14e4920_Self;
void Unk_14e4920(Unk_14e4920_Self* self, u32 a1);
void Unk_1500c40(u64);

struct Unk_e3ed90_Self {
    u8 _0[0x198];
    u64 field_198;
    s32 field_1a0;
    u8 _1a4[0x1c];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_e3ed90_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e3ed90_Self, field_1c0, 0x1c0);

struct Unk_e3ed90_Layout {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};

extern const u32 Unk_1b13e10[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b12be0[] __attribute__((visibility("hidden")));

inline Unk_239a418* Unk_FindPane(Unk_239a418_Ref<Unk_239a418> root, u64 key) {
    Unk_239a418* found = nullptr;
    Unk_93c570_Find query = {&found, key};
    Unk_93c570(root.m_ptr, &query, false);
    return found;
}

// 0x7100e3ed90
void Unk_e3ed90(void* a0, s32 a1, u32 a2) {
    Unk_e3ed90_Self* self = static_cast<Unk_e3ed90_Self*>(a0);
    Unk_239a418* pane = Unk_FindPane(
        reinterpret_cast<Unk_e3ed90_Layout*>(self->field_198)->field_58, 0x60dd9a51c30b7a73);
    Unk_14e4040(pane, Unk_1b13e10[a1], Unk_1b12be0[a1], self->field_1c0);
    Unk_14e4920(reinterpret_cast<Unk_14e4920_Self*>(pane), a2);
    Unk_1500c40(self->field_198);
    self->field_1a0 = -2;
    self->field_1c0 = 0;
}
