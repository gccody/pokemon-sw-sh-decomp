// Scope: common
// A handler of the TU of 0x7100832560: what a kind of effect does to an
// object.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_80e1d0;
struct Unk_80e230;
struct Unk_811d90_Self;
struct Unk_804630_Flow;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u8 Unk_7cb490(u8 pokeId);
void Unk_80e230_call(const Unk_80e230* self, u32 message, u32 arg2);
void Unk_80e1d0_call(const Unk_80e1d0* self, u32 message, u32 arg2, u32 arg3);
void Unk_812020(const Unk_811d90_Self* self, u8 pokeId, u32 arg2);
void Unk_809650(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u8 kind);

struct Unk_832590_Arg {
    const Unk_7ee6b0* field_0;
    u8 field_8;
};

inline void Unk_CallUnk_809650(Unk_23acc98* self, const Unk_7ee6b0* poke, u8 kind) {
    Unk_809650(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), poke, kind);
}

// 0x7100832590
void Unk_832590(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_832590_Arg& arg = *static_cast<const Unk_832590_Arg*>(a2);
    switch (arg.field_8) {
        case 0:
            break;
        case 1: {
            const u8 pokeId = Unk_7ee6b0_getField7d(arg.field_0);
            Unk_80e230_call(static_cast<const Unk_80e230*>(Unk_23acc98_Field20(self)), 0x2b6,
                            pokeId);
            break;
        }
        case 5: {
            const u8 pokeId = Unk_7ee6b0_getField7d(arg.field_0);
            const u8 side = Unk_7cb490(pokeId);
            Unk_80e1d0_call(static_cast<const Unk_80e1d0*>(Unk_23acc98_Field20(self)), 0xed, pokeId,
                            side);
            Unk_812020(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), pokeId, 0);
            break;
        }
        default:
            Unk_CallUnk_809650(self, arg.field_0, arg.field_8);
            break;
    }
}
