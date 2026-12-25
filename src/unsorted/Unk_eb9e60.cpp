// Scope: common
// A page's picture, by the name its "picturename" gives. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"

class Unk_23a14a8;

struct Unk_eb9e60_Self {
    u8 _0[0x190];
    Unk_23a14a8* field_190;  // the picture's object (Unk_eb9750)
};
PKMN_OFFSET_ASSERT(Unk_eb9e60_Self, field_190, 0x190);

class Unk_687a20_Result;

bool Unk_1106220(void* node);
Unk_687a20_Result* Unk_687a20(void* object, u64 name);
void Unk_687770(void* object);
// The page's node (0x7100eb9cc0).
Unk_1106320_Node Unk_eb9cc0(void* self, u32 page);

// 0x7100eb9e60: none if the page has no picture ("-").
Unk_687a20_Result* Unk_eb9e60(void* a0, u32 page) {
    Unk_eb9e60_Self* self = static_cast<Unk_eb9e60_Self*>(a0);
    Unk_1106320_Node node = Unk_eb9cc0(self, page);
    if (!Unk_1106220(&node))
        return nullptr;
    Unk_11069b0_String name = node.Unk_11063e0("picturename").Unk_11069b0("");
    if (Unk_11069b0_String(name).hash == Unk_112dd40_Hash("-"))
        return nullptr;
    if (!self->field_190)
        return nullptr;
    Unk_687a20_Result* result = Unk_687a20(self->field_190, reinterpret_cast<u64>(name.str));
    Unk_687770(self->field_190);
    return result;
}
