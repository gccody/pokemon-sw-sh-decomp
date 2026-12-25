// Scope: common
// Gives a command buffer its next control memory: blocks kept in a vector and
// used in turn, a new one when they're all used. Placeholder names: rename once
// the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A block of memory: freed, nothing destroyed.
struct Unk_5f44b0_Deleter {
    void operator()(u8* p) const { field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

struct Unk_5f44b0_T : std::unique_ptr<u8, Unk_5f44b0_Deleter> {
    using std::unique_ptr<u8, Unk_5f44b0_Deleter>::unique_ptr;
};

struct Unk_5f4030_Self {
    u8 _0[0x118];
    std::vector<Unk_5f44b0_T, Unk_2771620_Allocator<Unk_5f44b0_T>> field_118;
    Unk_239a418_Allocator* field_148;
    u8 _150[0xc];
    s32 field_15c;  // a block's size
    u32 field_160;
    s32 field_164;  // the next block
};
PKMN_OFFSET_ASSERT(Unk_5f4030_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5f4030_Self, field_164, 0x164);

struct Unk_1791080_Device;
struct Unk_1787d90_CommandBuffer;
extern Unk_1791080_Device Unk_2774108;
u64 Unk_1787d00(const Unk_1791080_Device* device);
void Unk_1787f20(Unk_1787d90_CommandBuffer* buffer, void* memory, u64 size);

// 0x71005f4030
void Unk_5f4030(void* a0) {
    Unk_5f4030_Self* self = static_cast<Unk_5f4030_Self*>(a0);
    if (self->field_118.size() <= static_cast<size_t>(self->field_164)) {
        Unk_239a418_Allocator* allocator = self->field_148;
        u64 size = self->field_15c;
        u64 alignment = Unk_1787d00(&Unk_2774108);
        self->field_118.push_back(Unk_5f44b0_T(static_cast<u8*>(allocator->vf2(size, alignment)),
                                               Unk_5f44b0_Deleter{allocator, size, alignment}));
    }
    Unk_1787f20(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self),
                self->field_118[self->field_164].get(), self->field_15c);
    ++self->field_164;
}
