// Scope: common
//
// The address of the page that shows a battle's regulation, in the player's
// language. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_136b590;
u8 Unk_136b590_getField107(const Unk_136b590* self);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

namespace {

struct Unk_8dfa50_Regulation {
    u8 _0[0x1100];
    u32 field_1100;
};
PKMN_OFFSET_ASSERT(Unk_8dfa50_Regulation, field_1100, 0x1100);
struct Unk_8dfa50_Holder {
    u8 _0[0x180];
    const Unk_8dfa50_Regulation* field_180;
};
PKMN_OFFSET_ASSERT(Unk_8dfa50_Holder, field_180, 0x180);
struct Unk_8dfa50_Arg {
    const Unk_8dfa50_Holder* field_0;
};

inline u8 Unk_Language() {
    return Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(
        Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr));
}

}  // namespace

// 0x71008dfa50
void Unk_8dfa50(char* out, const void* a1) {
    const Unk_8dfa50_Arg* arg = static_cast<const Unk_8dfa50_Arg*>(a1);
    if (out == nullptr || arg->field_0 == nullptr)
        return;
    const Unk_8dfa50_Regulation* regulation = arg->field_0->field_180;
    const u32 id = regulation != nullptr ? regulation->field_1100 : 0;
    const u8 language = Unk_Language();
    char code[0x10] = {};
    switch (language) {
        case 1:
            strcpy(code, "ja");
            break;
        case 2:
            strcpy(code, "en");
            break;
        case 3:
            strcpy(code, "fr");
            break;
        case 4:
            strcpy(code, "it");
            break;
        case 5:
            strcpy(code, "de");
            break;
        case 7:
            strcpy(code, "es");
            break;
        case 8:
            strcpy(code, "ko");
            break;
        case 9:
            strcpy(code, "sc");
            break;
        case 10:
            strcpy(code, "tc");
            break;
        default:
            strcpy(code, "ja");
            break;
    }
    snprintf(out, 0x100, "https://battle.pokemon-home.com/regulation/%09d/%s", id, code);
}
