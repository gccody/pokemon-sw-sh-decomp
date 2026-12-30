// Scope: common
// Reads a file out of an archive that's in memory, unpacking it. Placeholder names.
#include <string.h>

#include "gflib3/Unk_239a360.h"
#include "lz4/lz4.h"

namespace nn {
namespace util {
bool DecompressZlib(void* out,
                    size_t outSize,
                    const void* data,
                    size_t size,
                    void* work,
                    size_t workSize);
}  // namespace util
}  // namespace nn

struct Unk_5e3ad0_File {
    u16 field_0;  // whether it's packed
    u16 field_2;  // how: 0 is zlib, 1 and 2 LZ4
    u32 field_4;  // its size
    u32 field_8;  // its packed size
    const void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e3ad0_File, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_5e3ad0_File, 0x18);

struct Unk_5e3ad0_Archive {
    u8 _0[0x10];
    u32 field_10;  // the files
    const Unk_5e3ad0_File* field_18;
    const u64* field_20;  // their names' hashes
};
PKMN_OFFSET_ASSERT(Unk_5e3ad0_Archive, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e3ad0_Archive, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e3ad0_Archive, field_20, 0x20);

static inline bool Unk_5e3ad0_Find(const Unk_5e3ad0_Archive* archive, u64 name, s32* index) {
    for (u32 i = 0; i < archive->field_10; ++i) {
        if (archive->field_20[i] == name) {
            *index = i;
            return true;
        }
    }
    return false;
}

// 0x71005e3ad0
bool Unk_5e3ad0(const Unk_239a360_Weak* weak, u64 name, void* out) {
    const Unk_5e3ad0_Archive* archive = reinterpret_cast<const Unk_5e3ad0_Archive*>(weak->field_0);
    if (archive == nullptr)
        return false;
    s32 index;
    if (!Unk_5e3ad0_Find(archive, name, &index))
        return false;
    const Unk_5e3ad0_File& file = archive->field_18[index];
    const u32 size = file.field_4;
    const u32 packedSize = file.field_8;
    const void* data = file.field_10;
    if (file.field_0 == 0) {
        memcpy(out, data, size);
        return true;
    }
    switch (file.field_2) {
        case 0: {
            u8 work[0x1bf8];
            return nn::util::DecompressZlib(out, size, data, packedSize, work, sizeof(work));
        }
        case 1:
        case 2:
            return LZ4_decompress_fast(static_cast<const char*>(data), static_cast<char*>(out),
                                       size) > 0;
    }
    return true;
}

// The lock of a weak reference (src/gflib3/Unk_Lock.h), called here (0x710000e840).
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// 0x71005e3bd0
Unk_239a418_Ref<Unk_239a360> Unk_5e3bd0(const Unk_239a360_Weak* weak) {
    if (weak->field_8.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239a360>();
    return Unk_Lock<Unk_239a360>(weak->field_8.m_ptr);
}
