// Scope: common
// Makes the constant buffers of the font renderer, in the memory pool it is given: one per frame,
// with their GPU addresses. Placeholder names: rename once the classes are known.
#include "nx_middleware/gfx/gfx.h"

struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_1787a90;
void Unk_1787320_set(Unk_1787320* info);
size_t Unk_1787960_call(void* device, const Unk_1787960_arg1* info);
void Unk_1787a90_set(Unk_1787a90* buffer);

// A buffer's info: its size, then how it is used.
struct Unk_1787ac0_Info {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1787ac0_Info, 0x10);
void Unk_1787ac0(Unk_1787ac0_Buffer* self, Unk_1791080_Device* device, const Unk_1787ac0_Info* info,
                 Unk_1787ac0_Pool* pool, s64 offset, u64 size);
void Unk_1787c60(void* buffer, void* address);

using Unk_177a5c0_Allocate = void* (*)(size_t size, size_t alignment, void* arg);

// How the buffers are made: their use, size and number, where they go, what allocates, whether
// there are two flags to signal and whether there are no buffers at all.
struct Unk_177a5c0_Info {
    u32 field_0;
    u64 field_8;
    u32 field_10;
    Unk_1787ac0_Pool* field_18;
    s64 field_20;
    Unk_177a5c0_Allocate field_28;
    void* field_30;
    bool field_38;
    bool field_39;
};
PKMN_OFFSET_ASSERT(Unk_177a5c0_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Info, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Info, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Info, field_39, 0x39);

struct Unk_177a5c0_Buffers {
    u32 field_0;
    Unk_1787ac0_Buffer* field_8;
    Unk_178d730_Address* field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    u8 _30[0x10];
    void* field_40;
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_177a5c0_Buffers, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Buffers, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Buffers, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Buffers, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_177a5c0_Buffers, field_48, 0x48);

// 0x710177a5c0 (Shield: 0x710177a660)
bool Unk_177a5c0(void* a0, void* a1, void* a2) {
    Unk_177a5c0_Buffers* self = static_cast<Unk_177a5c0_Buffers*>(a0);
    Unk_1791080_Device* device = static_cast<Unk_1791080_Device*>(a1);
    const Unk_177a5c0_Info* info = static_cast<const Unk_177a5c0_Info*>(a2);

    Unk_1787ac0_Info bufferInfo = {};
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&bufferInfo));
    bufferInfo.field_4 = info->field_0;
    self->field_20 = Unk_1787960_call(device, reinterpret_cast<Unk_1787960_arg1*>(&bufferInfo));
    if (info->field_39) {
        self->field_0 |= 2;
        return true;
    }

    self->field_18 = info->field_8;
    self->field_28 = info->field_10;
    bufferInfo.field_0 = self->field_18;
    self->field_8 = static_cast<Unk_1787ac0_Buffer*>(
        info->field_28(sizeof(Unk_1787ac0_Buffer) * self->field_28, 4, info->field_30));
    self->field_10 = static_cast<Unk_178d730_Address*>(
        info->field_28(sizeof(Unk_178d730_Address) * self->field_28, 4, info->field_30));
    for (s32 i = 0; static_cast<u32>(i) < self->field_28; ++i) {
        Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(&self->field_8[i]));
        u64 size = self->field_18;
        u64 alignment = self->field_20;
        u64 stride = (size + alignment - 1) & ~(alignment - 1);
        Unk_1787ac0_Buffer* buffers = self->field_8;
        s64 offset = stride * i + info->field_20;
        Unk_1787ac0(buffers + i, device, &bufferInfo, info->field_18, offset, size);
        void* address = &self->field_10[i];
        Unk_1787c60(&self->field_8[i], address);
    }
    if (info->field_38) {
        self->field_0 |= 1;
        self->field_40 = info->field_28(8, 4, info->field_30);
        self->field_48 = info->field_28(8, 4, info->field_30);
    }
    return true;
}
