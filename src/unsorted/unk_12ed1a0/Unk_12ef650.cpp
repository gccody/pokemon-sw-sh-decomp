// Scope: common
//
// Shows one of a view's two sides, by chance when both can be, and plays the
// Pokemon's cry. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Random128.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_763dc0;
void* Unk_12d2130(void* self);
bool Unk_767950(void* pokemon, u32 kind);
bool Unk_1505660(void* view, u32 side);
bool Unk_1504d70(void* view, u32 side, bool arg2);
void Unk_12feda0();
u32 Unk_12fefd0(u32 species, u32 form, u32 arg2, u32 arg3);
bool Unk_763d50(void* pokemon);
bool Unk_763dc0_call(const Unk_763dc0* pokemon);
u32 Unk_762930_call(const Unk_762930* pokemon);
u32 Unk_762940_call(const Unk_762940* pokemon);

struct Unk_12ef650_View {
    u8 _0[0x1f4];
    bool field_1f4;
};
PKMN_OFFSET_ASSERT(Unk_12ef650_View, field_1f4, 0x1f4);
struct Unk_12ef650_App {
    u8 _0[0x38];
    bool field_38;  // no cry
};
PKMN_OFFSET_ASSERT(Unk_12ef650_App, field_38, 0x38);
struct Unk_12ef650_Self {
    u8 _0[0x60];
    Unk_12ef650_App* field_60;
    Unk_12ef650_View* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12ef650_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ef650_Self, field_68, 0x68);

inline u32 Unk_12ef650_CryKind(void* pokemon) {
    if (Unk_763d50(pokemon))
        return Unk_763dc0_call(static_cast<const Unk_763dc0*>(pokemon)) ? 2 : 1;
    return 0;
}

// 0x71012ef650
void Unk_12ef650(void* a0) {
    Unk_12ef650_Self* self = static_cast<Unk_12ef650_Self*>(a0);
    void* pokemon = Unk_12d2130(self->field_60);
    if (Unk_767950(pokemon, 2) || self->field_68->field_1f4)
        return;
    bool first = Unk_1505660(self->field_68, 0);
    bool second = Unk_1505660(self->field_68, 1);
    u32 side;
    if (first && second)
        side = Unk_RandomUpTo(1);
    else
        side = second;
    Unk_1504d70(self->field_68, side, false);
    if (!self->field_60->field_38) {
        Unk_12feda0();
        u32 kind = Unk_12ef650_CryKind(pokemon);
        Unk_12fefd0(Unk_762930_call(static_cast<const Unk_762930*>(pokemon)),
                    static_cast<u16>(Unk_762940_call(static_cast<const Unk_762940*>(pokemon))), 0,
                    kind);
    }
}
