// Scope: common
#include <types.h>
#include <vector>

struct Unk_7847d0;
struct Unk_1331d80_Entry {
    u8 _0[0x18];
    const Unk_7847d0* field_18;
    u8 _20[0x138];
};
PKMN_SIZE_ASSERT(Unk_1331d80_Entry, 0x158);
u32 Unk_7847d0_getField88(const Unk_7847d0*);

// 0x7101331d80
u32 Unk_1331d80(void*, void* a1) {
    const std::vector<Unk_1331d80_Entry>* entries =
        static_cast<std::vector<Unk_1331d80_Entry>*>(a1);
    if (entries == nullptr)
        return 0;
    u32 count = 0;
    u64 size = entries->size();
    for (u64 i = 0; size > i; ++i) {
        if (Unk_7847d0_getField88((*entries)[i].field_18) != 0)
            ++count;
    }
    return count;
}
