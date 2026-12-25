// Scope: common
// Of the data put together from pieces (Unk_104a480, src/unsorted/net_request/Unk_104a550.cpp):
// whether a piece's header is of it, and whether all of its pieces arrived. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f47da0.h"

struct Unk_104ab70;
struct Unk_104ab80;
struct Unk_104aba0;
u16 Unk_104ab70_getField4(const Unk_104ab70* self);
u8 Unk_104ab80_getField6(const Unk_104ab80* self);
u16 Unk_104aba0_getField8(const Unk_104aba0* self);

// 0x710104a670
bool Unk_104a670(Unk_104a480* self, const Unk_104ab60* key) {
    if (self->field_0 != Unk_104ab60_getField0(key))
        return false;
    if (self->field_8 != Unk_104ab70_getField4(reinterpret_cast<const Unk_104ab70*>(key)))
        return false;
    if (self->field_10 != Unk_104ab80_getField6(reinterpret_cast<const Unk_104ab80*>(key)))
        return false;
    return self->field_18 == Unk_104aba0_getField8(reinterpret_cast<const Unk_104aba0*>(key));
}

template <class Flags>
inline bool Unk_104a730_AllSet(Flags& flags) {
    for (bool set : flags) {
        if (!set)
            return false;
    }
    return true;
}

// 0x710104a730
bool Unk_104a730(Unk_104a480* self) {
    return Unk_104a730_AllSet(self->field_58);
}
