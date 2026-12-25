// Scope: common
// Takes an ID out of the values an object has for it, or out of every
// object's. Written from the executable. Placeholder names.
#include "wwise/src/Unk_KeyArray.h"

struct Unk_399200_Value {
    u32 field_0;
    u32 field_4;
};
struct Unk_399200_Entry {
    u8 _0[0x10];
    Unk_399200_Entry* field_10;
    u8 _18[8];
    Unk_KeyArray<u32, Unk_399200_Value> field_20;
};
struct Unk_399200_List {
    u8 _0[0x10];
    Unk_399200_Entry* field_10;
};
struct Unk_399200_Owner {
    u8 _0[0x20];
    Unk_399200_Entry* field_20;
};
struct Unk_399200_Object {
    u8 _0[0x38];
    Unk_399200_Owner* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_399200_Entry, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_399200_List, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_399200_Owner, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_399200_Object, field_40, 0x40);

extern Unk_399200_List Unk_24df3e0;

// 0x7100399200
u32 Unk_399200(void*, u32 id, void* a2) {
    Unk_399200_Object* object = static_cast<Unk_399200_Object*>(a2);
    if (object != nullptr) {
        if (object->field_40 >= 5) {
            Unk_399200_Entry* entry = object->field_38->field_20;
            if (entry != nullptr)
                entry->field_20.Unset(id);
        }
    } else {
        for (Unk_399200_Entry* entry = Unk_24df3e0.field_10; entry != nullptr; entry = entry->field_10)
            entry->field_20.Unset(id);
    }
    return 1;
}
