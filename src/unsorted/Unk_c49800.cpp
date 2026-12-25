// Scope: common
// The pane of a bone, or of what a text's name gives: "b_<text>". Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_5e7640.h"

// The app's object's texts at +0x668.
class Unk_c49800_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_c49800_System, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_c49800_System> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The text with this name: the empty one without texts.
static inline Unk_5cfaf0_Name Unk_c49800_Text(const u64& name) {
    Unk_239a418_Ref<Unk_c49800_System> system = Unk_24ba5a8->field_90;
    Unk_5e7640_String text =
        system.m_ptr->field_668 != nullptr
            ? system.m_ptr->field_668->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
            : Unk_5e7640_String::Empty();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

static inline const char* Unk_c49800_Chars(const Unk_5e7640_String& string) {
    return string.m_ptr ? string.m_ptr->field_60 : Unk_236d888;
}

// A parameter that nothing sets: an empty class.
struct Unk_c49800_Tag {};

// 0x7100c49800
u64 Unk_c49800(Unk_c49800_Tag, u64 name) {
    const Unk_5cfaf0_Name text = Unk_c49800_Text(name);
    Unk_12b1550_Parts parts{Unk_12b1550_Name("b")};
    parts = parts.Sub(Unk_c49800_Chars(Unk_5e7640_String(text.field_8)));
    return parts.Pane();
}
