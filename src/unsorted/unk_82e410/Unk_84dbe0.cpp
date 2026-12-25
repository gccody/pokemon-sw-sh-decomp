// Scope: common
// Unk_23ae1a0's function: shows a message, by how many it names.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_811d90_Self;
void Unk_816500(void* que, u32 arg1, u16 id, ...);
void Unk_8120c0(const Unk_811d90_Self* self, u16 id);
void Unk_8120d0(const Unk_811d90_Self* self, u32 arg1, u32 arg2, u16 id);
void Unk_80f3e0(void* self, u8 client, u16 id);

struct Unk_84dbe0_Arg {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    bool field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_84dbe0_Arg, 0xc);

// 5: none
inline u32 Unk_CountNames(u8 first, u8 second) {
    if (second != 5)
        return 2;
    return first != 5 ? 1 : 0;
}

// NON_MATCHING: the constant of the select (2) is set before the id is
// loaded, here after it.
// 0x710084dbe0
void Unk_84dbe0(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_84dbe0_Arg& arg = *static_cast<const Unk_84dbe0_Arg*>(a2);
    const u8 first = arg.field_2;
    const u8 second = arg.field_3;
    const u16 id = arg.field_0;
    const u32 count = Unk_CountNames(first, second);
    if (arg.field_4) {
        const u32 value = arg.field_8;
        switch (count) {
            case 0:
                Unk_816500(Unk_23acc98_Field18(self), value, 0xa1, id);
                break;
            case 1:
                Unk_816500(Unk_23acc98_Field18(self), value, 0xa2, first, id);
                break;
            case 2:
                Unk_816500(Unk_23acc98_Field18(self), value, 0xa3, first, second, id);
                break;
        }
    } else {
        switch (count) {
            case 0:
                Unk_8120c0(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), id);
                break;
            case 1:
                Unk_80f3e0(Unk_23acc98_Field20(self), first, id);
                break;
            case 2:
                Unk_8120d0(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), first,
                           second, id);
                break;
        }
    }
}
