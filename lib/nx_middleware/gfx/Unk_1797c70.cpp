// Scope: common
// NintendoWare ui2d 7.3.2: the textures of a layout archive, from the one
// texture file that has all of them ("__Combined.bntx") or from a file each.
// Placeholder names.
#include "nx_middleware/font/Unk_177c900.h"
#include "nx_middleware/gfx/Unk_17d49e0_Dic.h"

namespace nn {
namespace util {
int SNPrintf(char* buffer, size_t size, const char* format, ...);
}  // namespace util
namespace ui2d {
class ResourceTextureInfo;
}  // namespace ui2d
}  // namespace nn

struct Unk_17b8310_Resource;
bool Unk_17b8f70(nn::ui2d::ResourceTextureInfo* self, const Unk_1791080_Device* device,
                 Unk_17b8310_Resource* resource);

// The archive's file of this path, -1 when there is none, and its data (and
// where it is, in the third argument).
u32 Unk_1799aa0(void* archive, void* path);
void* Unk_1799a20(void* archive, void* info, u32 index);

struct Unk_1797c70_FileInfo {
    u32 field_0;
    u32 field_4;
};

// A memory pool: its state (1: initialized).
struct Unk_1797c70_Pool {
    u8 _0[0x110];
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_1797c70_Pool, field_110, 0x110);

// A texture file: its textures, its data block, the textures' names, its own
// memory pool, the one it uses and its data's offset in it.
struct Unk_1797c70_File {
    void SetPool(Unk_1797c70_Pool* pool, u32 offset) {
        field_48 = pool;
        field_50 = reinterpret_cast<u64>(field_30) + 0x10 + offset;
    }

    u8 _0[0x28];
    Unk_17b8310_Resource** field_28;
    const nn::util::BinaryBlockHeader* field_30;
    const Unk_17d49e0_Dic* field_38;
    Unk_1797c70_Pool* field_40;
    Unk_1797c70_Pool* field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1797c70_File, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1797c70_File, field_50, 0x50);

// A layout archive: the archive's reader, the directory it is in, its texture
// file, and its data and where that is in the memory pool it was given.
struct Unk_1797c70_Archive {
    u8 _0[0x8];
    u8 field_8[0x38];
    char field_40[0x70];
    Unk_1797c70_File* field_b0;
    u8 _b8[0x10];
    s64 field_c8;
    Unk_1797c70_Pool* field_d0;
    s64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1797c70_Archive, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1797c70_Archive, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1797c70_Archive, field_c8, 0xc8);

struct Unk_1798bc0_Link {
    Unk_1798bc0_Link* field_0;
    Unk_1798bc0_Link* field_8;
    Unk_1797c70_Archive* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798bc0_Link, field_10, 0x10);

struct Unk_1798bc0_Self {
    u8 _0[0x8];
    Unk_1798bc0_Link field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798bc0_Self, field_8, 0x8);

// A kind of resource, four characters, as a string.
struct Unk_1797c70_Kind {
    u32 field_0;
    char field_4;
};

// The path of a resource: its directory (unless that is "."), its kind and
// its name.
inline void Unk_MakePath(char* path, size_t size, const char* directory, u32 kind, const char* name) {
    Unk_1797c70_Kind kindString = {kind, '\0'};
    const char* kindName = reinterpret_cast<const char*>(&kindString);
    if (directory[0] != '.' || directory[1] != '\0') {
        nn::util::SNPrintf(path, size, "%s/%s/%s", directory, kindName, name);
    } else {
        nn::util::SNPrintf(path, size, "%s/%s", kindName, name);
    }
}

inline void* Unk_GetTextureFile(Unk_1797c70_Archive* archive, const char* name) {
    union {
        char path[0x100];
        Unk_1797c70_FileInfo info;
    } buffer;
    Unk_MakePath(buffer.path, sizeof(buffer.path) - 1, archive->field_40, 0x676d6974, name);  // timg
    s32 index = Unk_1799aa0(archive->field_8, buffer.path);
    if (index == -1) {
        return nullptr;
    }
    buffer.info.field_0 = 0;
    buffer.info.field_4 = 0;
    return Unk_1799a20(archive->field_8, &buffer.info, index);
}

// 0x7101797c70: sets the archive's texture file up, once.
void Unk_1797c70(Unk_1797c70_Archive* self, const Unk_1791080_Device* device) {
    if (self->field_b0 != nullptr) {
        return;
    }
    void* data = Unk_GetTextureFile(self, "__Combined.bntx");
    if (data == nullptr) {
        return;
    }
    Unk_1797c70_File* file = static_cast<Unk_1797c70_File*>(Unk_17873b0(data));
    self->field_b0 = file;
    if (file != nullptr && file->field_40->field_110 == 1) {
        return;
    }
    if (self->field_d0 != nullptr) {
        const s64 start = self->field_c8;
        const s64 offset = self->field_d8;
        file->SetPool(self->field_d0, offset - start);
    } else {
        Unk_178da60_Info info = {};
        info.field_0 = 0x21;
        const nn::util::BinaryBlockHeader* block = file->field_30;
        info.SetMemory(const_cast<u8*>(reinterpret_cast<const u8*>(block) + 0x10), block->GetBlockSize() - 0x10);
        Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(file->field_40), device, &info);
        file->field_48 = file->field_40;
        file->field_50 = 0;
    }
}

// 0x7101797ed0: sets the info up from the texture of this name.
bool Unk_1797ed0(void* a0, void* info, void* a2, void* a3) {
    Unk_1797c70_Archive* self = static_cast<Unk_1797c70_Archive*>(a0);
    const Unk_1791080_Device* device = static_cast<const Unk_1791080_Device*>(a2);
    const char* name = static_cast<const char*>(a3);
    Unk_1797c70(self, device);
    if (self->field_b0 != nullptr) {
        int index = self->field_b0->field_38->FindIndex(Unk_17d49e0_StringView(name, Unk_17d49e0_StringView::GetLength(name)));
        if (index != -1) {
            Unk_17b8310_Resource* resource = self->field_b0->field_28[index];
            if (resource != nullptr) {
                return Unk_17b8f70(static_cast<nn::ui2d::ResourceTextureInfo*>(info), device, resource);
            }
        }
    }
    Unk_GetTextureFile(self, name);
    return false;
}

// 0x7101798bc0: the archive that has the texture of this name.
Unk_1797c70_Archive* Unk_1798bc0(Unk_1798bc0_Self* self, const char* name) {
    for (Unk_1798bc0_Link* link = self->field_8.field_8; &self->field_8 != link; link = link->field_8) {
        Unk_1797c70_Archive* archive = link->field_10;
        void* data = Unk_GetTextureFile(archive, "__Combined.bntx");
        if (data != nullptr) {
            const Unk_1797c70_File* file = static_cast<const Unk_1797c70_File*>(Unk_17873b0(data));
            if (file != nullptr && file->field_38->FindIndex(Unk_17d49e0_StringView(name, Unk_17d49e0_StringView::GetLength(name))) != -1) {
                return link->field_10;
            }
        }
        if (Unk_GetTextureFile(archive, name) != nullptr) {
            return link->field_10;
        }
    }
    return nullptr;
}
