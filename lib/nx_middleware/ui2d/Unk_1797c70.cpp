// Scope: common
//
// Loads the combined texture file of an archive and gives it its memory pool.
// Placeholder names.
#include <types.h>

namespace nn {
namespace util {
int SNPrintf(char* buffer, size_t size, const char* format, ...) noexcept;
struct BinaryBlockHeader {
    size_t GetBlockSize() const noexcept;
};
}  // namespace util
}  // namespace nn
struct Unk_1791080_Device;
struct Unk_178da60_Info {
    s32 field_0;
    u32 field_4;
    void* field_8;
    u64 field_10;
    u64 field_18;

    Unk_178da60_Info() : field_10(0), field_18(0) {}
    void Unk_SetMemory(void* memory, u32 size) {
        field_8 = memory;
        field_4 = size;
    }
};
struct Unk_1789c10_MemoryPool {
    u8 _0[0x110];
    u8 field_110;
};
struct Unk_1797c70_Texture {
    u8 _0[0x30];
    nn::util::BinaryBlockHeader* field_30;
    u8 _38[8];
    Unk_1789c10_MemoryPool* field_40;
    Unk_1789c10_MemoryPool* field_48;
    u32 field_50;
};
struct Unk_1797c70_Self {
    u64 field_0;
    u8 field_8[0x38];
    char field_40[0x70];
    Unk_1797c70_Texture* field_b0;
    u8 _b8[0x10];
    u8* field_c8;
    Unk_1789c10_MemoryPool* field_d0;
    s64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1797c70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1797c70_Self, field_d8, 0xd8);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void* Unk_17873b0(void* data);
u32 Unk_1799aa0(void*, void*);
void* Unk_1799a20(void*, void*, u32);

// The four letters of a resource's kind, as text.
struct Unk_1797c70_Kind {
    u32 field_0;
    char field_4;
};

static inline u32 Unk_1797c70_Find(Unk_1797c70_Self* self, u32 kindName, const char* name) {
    Unk_1797c70_Kind kind;
    kind.field_0 = kindName;
    kind.field_4 = '\0';
    char path[0x100];
    if (self->field_40[0] == '.' && self->field_40[1] == '\0')
        nn::util::SNPrintf(path, 0xff, "%s/%s", reinterpret_cast<const char*>(&kind), name);
    else
        nn::util::SNPrintf(path, 0xff, "%s/%s/%s", self->field_40, reinterpret_cast<const char*>(&kind), name);
    return Unk_1799aa0(self->field_8, path);
}

static inline void* Unk_1797c70_Get(Unk_1797c70_Self* self, u32 kindName, const char* name) {
    u32 index = Unk_1797c70_Find(self, kindName, name);
    if (index == 0xffffffff)
        return nullptr;
    size_t size = 0;
    return Unk_1799a20(self->field_8, &size, index);
}

// 0x7101797c70
void Unk_1797c70(Unk_1797c70_Self* self, const Unk_1791080_Device* device) {
    if (self->field_b0 != nullptr)
        return;
    void* data = Unk_1797c70_Get(self, 0x676d6974, "__Combined.bntx");
    if (data == nullptr)
        return;
    self->field_b0 = static_cast<Unk_1797c70_Texture*>(Unk_17873b0(data));
    Unk_1797c70_Texture* texture = self->field_b0;
    if (texture != nullptr && texture->field_40->field_110 == 1)
        return;
    if (self->field_d0 != nullptr) {
        u8* base = self->field_c8; s64 size = self->field_d8;
        texture->field_48 = self->field_d0;
        texture->field_50 = static_cast<u32>(reinterpret_cast<u8*>(texture->field_30) + 0x10 - base + size);
    } else {
        Unk_178da60_Info info;
        info.field_0 = 0x21;
        nn::util::BinaryBlockHeader* block = texture->field_30;
        info.Unk_SetMemory(reinterpret_cast<u8*>(block) + 0x10, block->GetBlockSize() - 0x10);
        Unk_1789c10(texture->field_40, device, &info);
        texture->field_48 = texture->field_40;
        texture->field_50 = 0;
    }
}
