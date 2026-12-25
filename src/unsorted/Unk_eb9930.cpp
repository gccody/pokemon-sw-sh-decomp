// Scope: common
// A page of a document: the picture its "picfilename" names. Placeholder
// names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23a1510;

struct Unk_eb9930_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x58];
    Unk_1106320_Node field_68;
    u8 _78[0x8];
    Unk_236d3d8 field_80;  // the picture's holder
};
PKMN_OFFSET_ASSERT(Unk_eb9930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9930_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb9930_Self, field_80, 0x80);

bool Unk_1106220(void* node);
// The path of a file as a name (0x7100eb9fd0, an Unk_5e20_Path there: the
// same layout).
Unk_23f4660_Name Unk_eb9fd0(const char* path);
// The pictures' path, with the name.
extern const char* Unk_23f6438;

// 0x7100eb9930
bool Unk_eb9930(void* a0) {
    Unk_eb9930_Self* self = static_cast<Unk_eb9930_Self*>(a0);
    if (!Unk_1106220(&self->field_68))
        return false;
    Unk_11069b0_String name = self->field_68.Unk_11063e0("picfilename").Unk_11069b0("");
    if (Unk_11069b0_String(name).hash == Unk_112dd40_Hash("-"))
        return false;
    char path[0x400] = {};
    snprintf(path, sizeof(path), Unk_23f6438, name.str);
    Unk_5dd790_Request<Unk_23a1510>(self->field_80, Unk_eb9fd0(path), self->field_8);
    return true;
}
