// Scope: common
// Registers a Pokemon's handler table with the battle state's handler list
// (Unk_7e8c70), looked up by its value from 1 to 3 (Unk_7ef230): all three
// have the same table. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_7e8a20;
struct Unk_7e9b00_Node;
struct Unk_7ef230;
struct Unk_818810;
Unk_7e9b00_Node*
Unk_7e8c70(Unk_7e8a20* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u8 arg5, void* arg6, u8 arg7);
u32 Unk_7ef3d0(Unk_7ee6b0* self, u32 index);
s32* Unk_7ef230_getField250Ptr(Unk_7ef230* self);
const u8* Unk_818810_update(Unk_818810* count);

// A getter sets the table's entry count.
struct Unk_818830_Entry {
    s32 key;
    const u8* (*get)(Unk_818810* count);
};
PKMN_SIZE_ASSERT(Unk_818830_Entry, 0x10);
extern const Unk_818830_Entry Unk_23acab8[3] __attribute__((visibility("hidden"))) = {
    {1, Unk_818810_update},
    {2, Unk_818810_update},
    {3, Unk_818810_update},
};

// 0x7100818830
bool Unk_818830(void* self, Unk_7ee6b0* poke) {
    s32 key = *Unk_7ef230_getField250Ptr(reinterpret_cast<Unk_7ef230*>(poke));
    if (key > 3)
        return false;
    for (u32 i = 0; i < 3; i++) {
        if (Unk_23acab8[i].key != key)
            continue;
        u32 count;
        const u8* handlers = Unk_23acab8[i].get(reinterpret_cast<Unk_818810*>(&count));
        if (handlers == nullptr)
            return false;
        u32 arg4 = Unk_7ef3d0(poke, 0xc);
        return Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 6, key, 0, arg4,
                          Unk_7ee6b0_getField7d(poke), const_cast<u8*>(handlers), count) != nullptr;
    }
    return false;
}
