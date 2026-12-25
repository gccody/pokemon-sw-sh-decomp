// Scope: common
//
// A script command that sets a flag of every field object of one class.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

class Unk_23ea898 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e7750 : public Unk_23ea898 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }

    u8 _60[0x1d8];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_238, 0x238);

// 0x71013becb0 (Shield 0x71013bece0)
s64 Unk_13becb0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    bool on = args[1].i != 0;
    for (auto& object : Unk_27d6158->field_b0) {
        if (object->vf17())
            continue;
        Unk_23e7750* found = object->Unk_Cast<Unk_23e7750>();
        if (found != nullptr)
            found->field_238 = on;
    }
    return 1;
}
