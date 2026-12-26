// Scope: common
// Asks 0x71005e3eb0 for a block of the given size. Placeholder names.
#include <types.h>

class Unk_239a528;
struct Unk_5e3eb0_Self;
void Unk_5e3eb0(Unk_5e3eb0_Self* self, void* args);

struct Unk_5e3e80_Args {
    u64 field_0;
    u64 field_8;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e3e80_Args, field_10, 0x10);

// 0x71005e3e80
void Unk_5e3e80(Unk_239a528* self, size_t size) {
    Unk_5e3e80_Args args = {size, 0x40000, false};
    Unk_5e3eb0(reinterpret_cast<Unk_5e3eb0_Self*>(self), &args);
}
