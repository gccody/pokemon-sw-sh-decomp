// Scope: common
#include <types.h>

// A callable: the function and the storage it is given.
struct Unk_673320_Callable {
    void* operator()(const u64& size, const u64& align) { return field_0(field_20, size, align); }

    void* (*field_0)(void* storage, const u64& size, const u64& align);
    u64 field_8[3];
    u8 field_20[0x40];
};
PKMN_OFFSET_ASSERT(Unk_673320_Callable, field_20, 0x20);

extern Unk_673320_Callable Unk_27787c0 __attribute__((visibility("hidden")));

// Allocates through the callable: what wwise allocates its threads' stacks with.
// 0x7100673320
void* Unk_673320(u64 size, u64 align) {
    return Unk_27787c0(size, align);
}
