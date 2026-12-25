// Scope: common
// The voices of the player's partner: Pikachu's and Eevee's by their form.
// Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_23a8100_Self;
void Unk_794220(Unk_23a8100_Self* self, const Unk_5cfaf0_Name* event, const Unk_5cfaf0_Name* sound);

struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data, field_108, 0x108);
extern Unk_24ba4f0_Data* Unk_24ba4f0;

inline Unk_23a8100_Self* Unk_Self() {
    return reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108);
}

inline void Unk_Set(Unk_23a8100_Self* self,
                    const Unk_5cfaf0_Name& event,
                    const Unk_5cfaf0_Name& sound) {
    Unk_794220(self, &event, &sound);
}

// 0x71012ff110
void Unk_12ff110(u32 species, u32 arg1, u32 arg2) {
    char event[32];
    snprintf(event, sizeof(event), "PM%03dVC", species);
    switch (species) {
        case 25:
            if (arg2 == 1) {
                if (arg1 != 0)
                    Unk_Set(Unk_Self(), event, "PM025_08");
                else
                    Unk_Set(Unk_Self(), event, "PM025_06");
            } else if (arg2 == 2) {
                Unk_Set(Unk_Self(), event, "PM025_10");
            } else {
                Unk_Set(Unk_Self(), event, "PM025_01");
            }
            break;
        case 133:
            if (arg2 == 1)
                Unk_Set(Unk_Self(), event, "PM133_04");
            else if (arg2 == 2)
                Unk_Set(Unk_Self(), event, "PM133_06");
            else
                Unk_Set(Unk_Self(), event, "PM133_01");
            break;
    }
}
