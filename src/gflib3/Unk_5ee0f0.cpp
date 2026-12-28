// Scope: common
// The constructors of the graphics system's memory (Unk_239ad28.h).
// Placeholder names.
#include <string.h>

#include "gflib3/Unk_239ad28.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_2771620.h"

// The nn::gfx device.
extern Unk_1791080_Device Unk_2774108;

struct Unk_1789c10_MemoryPool;
struct Unk_1787360;
void Unk_1789be0(Unk_1789c10_MemoryPool* pool);
void Unk_1789c10(Unk_1789c10_MemoryPool* pool,
                 const Unk_1791080_Device* device,
                 const Unk_178da60_Info* info);
void Unk_1787360_set(Unk_1787360* info);
// The alignment that a pool's memory needs.
u64 Unk_1789bc0_get(u64 device, void* info);

// What a memory pool is made with.
struct Unk_5ee0f0_Info : Unk_178da60_Info {
    u64 field_10[2];
};
PKMN_SIZE_ASSERT(Unk_5ee0f0_Info, 0x20);

// 0x71005ee0f0
Unk_239ac50::Unk_239ac50(Unk_239a418_Allocator* allocator, u64 size, u32 flags)
    : Unk_239ad28(allocator) {
    Unk_1789c10_MemoryPool* pool = reinterpret_cast<Unk_1789c10_MemoryPool*>(field_168);
    Unk_1789be0(pool);
    Unk_5ee0f0_Info info = {};
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&info));
    info.field_0 = flags;
    u64 alignment = Unk_1789bc0_get(reinterpret_cast<u64>(&Unk_2774108), &info);
    size &= -alignment;
    field_148 = std::unique_ptr<void, Unk_5faec0_Deleter>(
        allocator->vf2(size, alignment), Unk_5faec0_Deleter{allocator, size, alignment});
    info.field_8 = field_148.get();
    info.field_4 = size;
    Unk_1789c10(pool, &Unk_2774108, &info);
    field_68.Unk_5f48c0(size, reinterpret_cast<void*>(0));
}

// 0x71005eeb80
Unk_239ae00::Unk_239ae00(Unk_239a418_Allocator* allocator,
                         Unk_239ad28* memory,
                         u64 size,
                         u64 alignment)
    : Unk_239ad28(allocator), field_148(memory) {
    field_150 = memory->vf5(size, alignment);
    field_68.Unk_5f48c0(size, reinterpret_cast<void*>(field_150.field_10));
}
