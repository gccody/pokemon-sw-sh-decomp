// Scope: common
//
// A script command that makes a name of the place the player is in and its
// argument. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e7640.h"

// Where the script's argument `index` is (0 when it's found).
extern "C" u32 amx_GetAddr(Unk_66efd0* self, s64 index, u64** out);
// Unpacks the string at `src` into `dst`.
extern "C" u32 amx_GetString(void* dst, const u64* src, u32 wide, u64 size);

// The empty string's characters.
extern const char* const Unk_236d888;

// 0x7100d25c50: the place's name, hashed.
u64 Unk_d25c50();

// What Unk_24ba5a8 holds at +0x90: its texts are at +0x668.
class Unk_13ace70_Field : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;

    // As 0x7100e90cc0 (src/unsorted/Unk_e90cc0.cpp).
    Unk_5cfaf0_Name Unk_Text(const u64& name) const {
        Unk_5e7640_String text =
            field_668 != nullptr
                ? field_668->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
                : Unk_5e7640_String::Empty();
        return reinterpret_cast<const Unk_d0c0_String*>(&text)->Unk_5cfaf0();
    }
};
PKMN_OFFSET_ASSERT(Unk_13ace70_Field, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_13ace70_Field> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The string argument `index`.
inline Unk_5e7640_String Unk_StringArgument(Unk_66efd0* self, s64 index) {
    char str[0x80] = {};
    u64* arg = nullptr;
    amx_GetAddr(self, index, &arg);
    amx_GetString(str, arg, false, sizeof(str));
    return Unk_5e7640_String(str);
}

static inline Unk_5cfaf0_Name Unk_PlaceText() {
    const u64 place = Unk_d25c50();
    return Unk_239a418_Ref2<Unk_13ace70_Field>(Unk_24ba5a8->field_90).m_ptr->Unk_Text(place);
}

// 0x71013ace70
u64 Unk_13ace70(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_5e7640_String text = Unk_StringArgument(self, args->field_8);
    Unk_5cfaf0_Name place = Unk_PlaceText();
    char name[0x40];
    snprintf(name, sizeof(name), "%s_%s", place.field_8,
             text.m_ptr ? text.m_ptr->field_60 : Unk_236d888);
    return Unk_5cfaf0_Name::Hash(name);
}
