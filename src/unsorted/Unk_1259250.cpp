// Scope: common
//
// A page of the camp's curry list: which curry and which of its three pages it shows (the page
// and its frames are filled by 0x7101259420). Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_23f4760;
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_1259250_View {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_1259250_View, field_1b0, 0x1b0);
struct Unk_1259250_Page {
    u8 _0[0x3d0];
};
struct Unk_1259250_Self {
    Unk_1259250_View* field_0;
    u32 field_8;
    u32 field_c;
    Unk_1259250_Page field_10[3];
    bool field_b80;
};
PKMN_OFFSET_ASSERT(Unk_1259250_Self, field_b80, 0xb80);

extern const u32 Unk_1f2f908[3] __attribute__((visibility("hidden")));
void Unk_e83870(Unk_23f4760* view, const char* name, f32 frame);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& hash);
u32 Unk_12572f0(u32 kind);
void Unk_12685c0(void* self, u32 species, u32 form, u32 arg3, Unk_add740_Callable callable);

inline void Unk_1259250_Play(Unk_1259250_Self* self, const char* name, f32 frame) {
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_0), name, frame);
}

inline u32 Unk_1259250_Form(u32 page) {
    return page < 3 ? Unk_1f2f908[static_cast<s32>(page)] : 0;
}

// 0x7101259250
void Unk_1259250(void* a0, u32 kind, u32 page) {
    Unk_1259250_Self* self = static_cast<Unk_1259250_Self*>(a0);
    self->field_8 = kind;
    self->field_c = page;
    if (kind == 0x96) {
        Unk_1259250_Play(self, "anime_curry_ef_change", 6.0f);
        Unk_1259250_Play(self, "anime_L_curry_00_curry_change",
                         static_cast<f32>(self->field_8 / 6));
        Unk_1259250_Play(self, "anime_pattern_curry", 3.0f);
        Unk_14aad40(self->field_0->field_1b0, 0x94dbb72c0e1a385)->field_58_0 = false;
        Unk_14aad40(self->field_0->field_1b0, 0x94dba72c0e1a1d2)->field_58_0 = false;
        Unk_14aad40(self->field_0->field_1b0, 0x94db972c0e1a01f)->field_58_0 = false;
        Unk_1259250_Play(self, "anime_pattern_curry", 3.0f);
        self->field_b80 = true;
        return;
    }
    u32 form = Unk_1259250_Form(page);
    const u16 species = Unk_12572f0(kind);
    Unk_12685c0(&self->field_10[page], species, form, 2, Unk_add740_Callable());
    self->field_b80 = false;
}
