// Scope: common
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_178d730_Address;
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);

struct Unk_17a9ba0_Address {
    Unk_17a9ba0_Address() : field_0(0), field_8(0) {}

    u64 field_0;
    u64 field_8;
};

struct Unk_17a9ba0_Block {
    u8 _0[0x10];
    const Unk_17a9ba0_Address* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Block, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Block, field_30, 0x30);

struct Unk_17a9ba0_Buffer {
    u8 _0[0xc8];
    const Unk_17a9ba0_Block* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Buffer, field_c8, 0xc8);

struct Unk_17a9ba0_Slots {
    s32 Unk_At18(s32 index) const { return field_18[index]; }
    s32 Unk_At20(s32 index) const { return field_20[index]; }

    u8 _0[0x18];
    const s32* field_18;
    const s32* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Slots, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Slots, field_20, 0x20);

struct Unk_17a9ba0_Sizes {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};

struct Unk_17a9ba0_Self {
    u8 _0[0x20];
    const Unk_17a9ba0_Slots* field_20;
    u8 _28[0x8];
    u32 field_30;
    u8 _34[0x4];
    const Unk_17a9ba0_Sizes* field_38;
    u8 _40[0xa];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a9ba0_Self, field_4a, 0x4a);

// 0x71017a9ba0
void Unk_17a9ba0(void* a0, void* commandBuffer, void* a2) {
    const Unk_17a9ba0_Self* self = static_cast<const Unk_17a9ba0_Self*>(a0);
    const Unk_17a9ba0_Buffer* buffer = static_cast<const Unk_17a9ba0_Buffer*>(a2);
    Unk_17a9ba0_Address address;
    address = buffer->field_c8->field_10[buffer->field_c8->field_30];
    address.field_0 += self->field_30;
    u64 size = 0x230;
    if (self->field_38 != nullptr) {
        size += self->field_38->field_0;
    }
    Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(commandBuffer),
                self->field_20->Unk_At18(self->field_4a), 0,
                reinterpret_cast<const Unk_178d730_Address*>(&address), size);
}

// 0x71017a9c20
void Unk_17a9c20(void* a0, void* commandBuffer, void* a2) {
    const Unk_17a9ba0_Self* self = static_cast<const Unk_17a9ba0_Self*>(a0);
    const Unk_17a9ba0_Buffer* buffer = static_cast<const Unk_17a9ba0_Buffer*>(a2);
    if (self->field_38 == nullptr || self->field_38->field_c == 0) {
        return;
    }
    Unk_17a9ba0_Address address;
    address = buffer->field_c8->field_10[buffer->field_c8->field_30];
    address.field_0 += self->field_38->field_c;
    Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(commandBuffer),
                self->field_20->Unk_At20(self->field_4a), 3,
                reinterpret_cast<const Unk_178d730_Address*>(&address), self->field_38->field_8);
}
