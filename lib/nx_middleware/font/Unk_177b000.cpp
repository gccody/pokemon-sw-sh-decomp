// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's fonts: batches of characters are drawn, each with its texture.
#include <types.h>

namespace nn {
namespace util {
struct BinaryBlockHeader;
struct BinaryFileHeader {
    BinaryBlockHeader* GetFirstBlock();
};
}  // namespace util
}  // namespace nn
struct Unk_1787d90_CommandBuffer;
struct Unk_1788500_Shader;
struct Unk_178d730_Address {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_178d730_Address, 0x10);
struct Unk_1789530_Slot {
    u64 field_0;
};
struct Unk_17884a0_State {
    u8 _0[0x20];
};
PKMN_SIZE_ASSERT(Unk_17884a0_State, 0x20);
struct Unk_1787ac0_Buffer {
    u8 _0[0x48];
};
PKMN_SIZE_ASSERT(Unk_1787ac0_Buffer, 0x48);
extern const u64 Unk_239b378[8];
void Unk_1787c60(void* self, void* address);
void Unk_1788170(Unk_1787d90_CommandBuffer* self, int topology, int indexFormat,
                 const Unk_178d730_Address* indexBuffer, int indexCount, int baseVertex,
                 int instanceCount, int baseInstance);
void Unk_17884a0(Unk_1787d90_CommandBuffer* self, const Unk_17884a0_State* state);
void Unk_1788500(Unk_1787d90_CommandBuffer* self, const Unk_1788500_Shader* shader, int stages);
void Unk_1788610(Unk_1787d90_CommandBuffer* self, int index, const Unk_178d730_Address* address,
                 s64 stride, u64 size);
void Unk_1789590(Unk_1787d90_CommandBuffer* self, int index, int stage,
                 const Unk_1789530_Slot* texture, const Unk_1789530_Slot* sampler);
void Unk_1789690(Unk_1787d90_CommandBuffer* self, int index, int stage,
                 const Unk_178d730_Address* address, u64 size);
void Unk_1789700(Unk_1787d90_CommandBuffer* self, int index, int stage,
                 const Unk_178d730_Address* address, u64 size);
struct Unk_177b000_Shader {
    u8 _0[0x68];
    Unk_1788500_Shader* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177b000_Shader, field_68, 0x68);
struct Unk_177b000_Program {
    Unk_177b000_Shader* field_0;
    u8 _8[0x38];
};
PKMN_SIZE_ASSERT(Unk_177b000_Program, 0x40);
struct Unk_177b000_Block {
    u8 _0[0x20];
    Unk_177b000_Program* field_20;
};
PKMN_OFFSET_ASSERT(Unk_177b000_Block, field_20, 0x20);
struct Unk_177b000_Self {
    const Unk_1788500_Shader* Unk_Shader(u32 index) {
        return (*reinterpret_cast<Unk_177b000_Shader* const*>(
                    reinterpret_cast<const u8*>(&reinterpret_cast<const Unk_177b000_Block*>(field_8->GetFirstBlock())->field_20[index]) + Unk_239b378[field_10]))->field_68;
    }

    u8 _0[0x8];
    nn::util::BinaryFileHeader* field_8;
    u32 field_10;
    s32 field_14[6], field_2c[6], field_44[6], field_5c[6], field_74[6];
    s32 field_8c;
    Unk_17884a0_State field_90[6];
    u8 _150[0x120];
    Unk_1787ac0_Buffer field_270, field_2b8, field_300, field_348;
    u8 _390[0x78];
    Unk_1789530_Slot field_408;
};
PKMN_OFFSET_ASSERT(Unk_177b000_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177b000_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_177b000_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_177b000_Self, field_408, 0x408);


struct Unk_177b000_Texture {
    u8 _0[0x20];
    Unk_1789530_Slot field_20;
};
PKMN_OFFSET_ASSERT(Unk_177b000_Texture, field_20, 0x20);
struct Unk_177b000_Batch {
    const Unk_177b000_Texture* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_SIZE_ASSERT(Unk_177b000_Batch, 0x10);
struct Unk_177b000_Batches {
    Unk_177b000_Batch field_0[8];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_177b000_Batches, field_80, 0x80);
// 0x710177b000
void Unk_177b000(Unk_177b000_Self* self, Unk_1787d90_CommandBuffer* cmd, const Unk_177b000_Batches* batches, u32 flags, const Unk_178d730_Address* constants, const Unk_178d730_Address* chars) {
    u32 count = batches->field_80;
    Unk_178d730_Address address = *chars;
    u32 last = 7;
    for (u32 i = 0; i < count; ++i) {
        const Unk_177b000_Batch& b = batches->field_0[i];
        if (b.field_8 == 0) continue;
        u32 index;
        if (flags & 4) { index = 3; if (b.field_c & 2) index = 4 | (flags & 1); } else { index = 0; if (b.field_c & 2) index = flags & 1 ? 2 : 1; }
        if (index != last) {
            Unk_1788500(cmd, self->Unk_Shader(index), 0x3f);
            Unk_17884a0(cmd, &self->field_90[index]);
            Unk_178d730_Address a = {};
            Unk_1787c60(&self->field_270, &a);
            Unk_1788610(cmd, self->field_14[index], &a, 0x1c, 0x70);
            Unk_1789690(cmd, self->field_14[index], 0, constants, 0x80);
            Unk_1789690(cmd, self->field_44[index], 4, constants, 0x80);
            last = index;
        }
        u64 size = (b.field_8 * (flags & 4 ? 0x60ul : 0x40ul)) << (flags >> 1 & 1);
        Unk_1789700(cmd, self->field_2c[index], 0, &address, size);
        address.field_0 += size;
        Unk_1789590(cmd, self->field_74[index], 4, &b.field_0->field_20, &self->field_408);
        {
            Unk_178d730_Address a = {};
            if (b.field_c & 1) Unk_1787c60(&self->field_300, &a);
            else Unk_1787c60(&self->field_348, &a);
            Unk_1789690(cmd, self->field_5c[index], 4, &a, 4);
        }
        {
            Unk_178d730_Address a = {};
            Unk_1787c60(&self->field_2b8, &a);
            Unk_1788170(cmd, 3, 1, &a, 6, 0, b.field_8 << (flags >> 1 & 1), 0);
        }
    }
}
