// Scope: common
// The memory of the filters of a channel. Placeholder names.
#include <types.h>

struct Unk_3ce3e0_Buffer {
    f32* field_0;  // samples, a channel after the other
    u64 field_8;
    u16 field_10;  // frames of a channel
    u16 field_12;  // frames that are valid

    const f32* Channel(u32 channel) const { return reinterpret_cast<const f32*>(reinterpret_cast<const u8*>(field_0) + sizeof(f32) * channel * field_10); }
};
// The last samples in and out of a filter of the second order.
struct Unk_3ce3e0_Memory {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
// A filter: a memory for each channel.
struct Unk_3ce3e0_Filter {
    Unk_3ce3e0_Memory* field_0;

    void Set(const Unk_3ce3e0_Buffer* buffer, u32 index, u16 channel) {
        u64 count = buffer->field_12;
        if (count >= 2) {
            const f32* last = buffer->Channel(index) + static_cast<u32>(count - 2);
            Unk_3ce3e0_Memory& memory = field_0[channel];
            memory.field_8 = last[1];
            memory.field_c = last[0];
            memory.field_0 = last[1];
            memory.field_4 = last[0];
        }
    }
};
struct Unk_3ce3e0_Self {
    u8 _0[0xb0];
    Unk_3ce3e0_Filter field_b0;
    u8 _b8[0xa8];
    Unk_3ce3e0_Filter field_160;
};
PKMN_OFFSET_ASSERT(Unk_3ce3e0_Self, field_160, 0x160);

// 0x71003ce3e0
void Unk_3ce3e0(Unk_3ce3e0_Self* self, const Unk_3ce3e0_Buffer* buffer, u32 channel) {
    if (self->field_b0.field_0 != nullptr && self->field_160.field_0 != nullptr) {
        self->field_b0.Set(buffer, channel, static_cast<u16>(channel));
        self->field_160.Set(buffer, channel, static_cast<u16>(channel));
    }
}
