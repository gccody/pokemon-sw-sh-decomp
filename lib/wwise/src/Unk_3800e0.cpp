// Scope: common
// Written from the executable. Placeholder names.
#include <types.h>
#include "wwise/src/Unk_BankRead.h"

class Unk_2382098;
struct Unk_3800e0_Self {
    u8 _0[0x98];
    u32 field_98;
};

u32 Unk_383640(void* self, u32 index, bool rendered);
u32 Unk_383520(Unk_2382098* self, u32 index, u32 id, bool shared, u32 level);
u32 Unk_383740(Unk_2382098* self, u32 bypass, u32 mask);

// 0x71003800e0
u32 Unk_3800e0(void* a0, u8*& data, u32& size, bool partial) {
    Unk_3800e0_Self* self = static_cast<Unk_3800e0_Self*>(a0);
    bool own = Unk_ReadBank<u8>(data) != 0;
    if (!partial) {
        self->field_98 = !own ? self->field_98 & 0xfffe0fff : self->field_98 | 0x1f000;
    }
    u32 result = 1;
    u8 count = Unk_ReadBank<u8>(data);
    if (count == 0)
        return result;
    u8 bypass = Unk_ReadBank<u8>(data);
    for (u32 i = 0; i < count; ++i) {
        u8 index = Unk_ReadBank<u8>(data);
        u32 id = Unk_ReadBank<u32>(data);
        u8 shared = Unk_ReadBank<u8>(data);
        u8 rendered = Unk_ReadBank<u8>(data);
        Unk_383640(self, index, rendered != 0);
        if (id != 0 && rendered == 0 && !partial) {
            result = Unk_383520(reinterpret_cast<Unk_2382098*>(self), index, id, shared != 0, 0);
        }
        if (result != 1)
            break;
    }
    if (!partial)
        Unk_383740(reinterpret_cast<Unk_2382098*>(self), bypass, 0xffffffff);
    return result;
}
