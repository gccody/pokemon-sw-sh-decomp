// Scope: common
// The rules of a battle kept as files, one per kind of four (Unk_24084e8): finding one by its
// kind, putting one in, and whether what somebody else has is the same. Placeholder names:
// rename once the classes are known.
#include <string.h>
#include <memory>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

// How a file starts: its kind, and the size of what the checksum after it is of.
struct Unk_24084e8_Header {
    u32 field_0;
    u8 _4[0x8];
    s32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24084e8_Header, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24084e8_Header, field_10, 0x10);

class Unk_24084e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // A file of `whole` bytes, and one that starts with a copy of `data`.
    explicit Unk_24084e8(u64 whole) { Unk_Allocate(whole); }
    Unk_24084e8(const void* data, u64 size, u64 whole) {
        Unk_Allocate(whole);
        memcpy(field_60.get(), data, size);
    }
    ~Unk_24084e8() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_Allocate(u64 size) {
        Unk_239a418_Allocator* allocator = reinterpret_cast<Unk_239a418_Allocator*>(field_8);
        field_60 = std::unique_ptr<Unk_24084e8_Header, Unk_23f4660_Deleter>(
            static_cast<Unk_24084e8_Header*>(allocator->vf2(size, 8)),
            Unk_23f4660_Deleter{allocator, size, 8});
    }

    std::unique_ptr<Unk_24084e8_Header, Unk_23f4660_Deleter> field_60;
};
PKMN_SIZE_ASSERT(Unk_24084e8, 0x80);
PKMN_OFFSET_ASSERT(Unk_24084e8, field_60, 0x60);
const Unk_239a418_Type* Unk_101c660();
inline const Unk_239a418_Type* Unk_24084e8::Unk_GetType() {
    return Unk_101c660();
}

struct Unk_101b8c0_Self {
    Unk_239a418_Ref<Unk_24084e8> field_0[4];
};

// Fills the table below if it isn't yet (0x710065c940).
void Unk_65c940();
extern const u16 Unk_2777902[];

// The size of a kind's file, and of what its checksum is of.
static const u64 kUnk_24084e8_FileSizes[] = {0x23d4, 0x1241c, 0x426c, 0x116c4};
static const u64 kUnk_24084e8_DataSizes[] = {0x23d0, 0x12418, 0x4268, 0x116c0};
inline u64 Unk_24084e8_FileSize(s32 kind) {
    return static_cast<u32>(kind) < 4 ? kUnk_24084e8_FileSizes[kind] : 0;
}
inline bool Unk_24084e8_GetFileSize(s32 kind, u64& size) {
    if (static_cast<u32>(kind) < 4) {
        size = kUnk_24084e8_FileSizes[kind];
        return true;
    }
    size = 0;
    return false;
}
inline u64 Unk_24084e8_DataSize(const Unk_24084e8_Header* data) {
    return static_cast<u32>(data->field_c) < 4 ? kUnk_24084e8_DataSizes[data->field_c] : 0;
}

inline u16 Unk_24084e8_Crc(const void* data, u64 size) {
    Unk_65c940();
    u16 crc = 0;
    const u8* bytes = static_cast<const u8*>(data);
    for (const u8* end = bytes + size; bytes != end; ++bytes)
        crc = Unk_2777902[static_cast<u8>(crc ^ *bytes)] ^ (crc >> 8);
    return crc;
}

inline bool Unk_101b8c0_IsKind(const Unk_24084e8* file, u32 kind) {
    if (file == nullptr)
        return false;
    const Unk_24084e8_Header* header = file->field_60.get();
    if (header == nullptr || header->field_0 == 0)
        return false;
    return static_cast<u32>(header->field_c) == kind;
}

// Which of the four has a kind, or -1.
inline s32 Unk_101b8c0_Index(const Unk_101b8c0_Self* self, u32 kind) {
    for (s32 i = 0; i < 4; ++i) {
        if (Unk_101b8c0_IsKind(self->field_0[i].m_ptr, kind))
            return i;
    }
    return -1;
}

using Unk_24084e8_Weak = Unk_113e530_Weak<Unk_24084e8>;

// 0x710101b8c0
Unk_24084e8_Weak Unk_101b8c0(void* a0, u32 kind) {
    const Unk_101b8c0_Self* self = static_cast<const Unk_101b8c0_Self*>(a0);
    const s32 index = Unk_101b8c0_Index(self, kind);
    if (index >= 0)
        return Unk_24084e8_Weak(self->field_0[index].m_ptr->m_handle);
    return Unk_24084e8_Weak();
}

// The kind of a file, if one was put in.
struct Unk_101b9e0_Result {
    Unk_101b9e0_Result() : field_0(false) {}
    explicit Unk_101b9e0_Result(u32 kind) : field_0(true), field_4(kind) {}
    bool field_0;
    u32 field_4;
};

// Puts a file in a slot; the one that was there goes.
inline void Unk_101b9e0_Swap(Unk_239a418_Ref<Unk_24084e8>& to, Unk_239a418_Ref<Unk_24084e8> file) {
    std::swap(to.m_ptr, file.m_ptr);
}
inline void Unk_101b9e0_Put(Unk_101b8c0_Self* self,
                            u64 index,
                            const Unk_239a418_Ref<Unk_24084e8>& file) {
    Unk_101b9e0_Swap(self->field_0[index], file);
}

// NON_MATCHING: the function's end stands after the test of the size, not last.
// 0x710101b9e0
// Makes a file of `data` and puts it where the one of its kind is, or in the first
// slot that's free.
Unk_101b9e0_Result Unk_101b9e0(void* a0, void* allocator, void* data, u64 size) {
    Unk_101b8c0_Self* self = static_cast<Unk_101b8c0_Self*>(a0);
    if (data == nullptr || size < 0x20)
        return Unk_101b9e0_Result();
    u64 whole;
    if (!Unk_24084e8_GetFileSize(static_cast<Unk_24084e8_Header*>(data)->field_c, whole))
        return Unk_101b9e0_Result();
    if (size > whole)
        return Unk_101b9e0_Result();
    Unk_239a418_Ref<Unk_24084e8> file = Unk_NewRef<Unk_24084e8>(allocator, data, size, whole);
    if (file.m_ptr->field_60 == nullptr)
        return Unk_101b9e0_Result();
    const u32 kind = file.m_ptr->field_60->field_c;
    u64 index = 0;
    for (; index < 4; ++index) {
        if (Unk_101b8c0_IsKind(self->field_0[index].m_ptr, kind))
            break;
    }
    if (index == 4)
        index = -1;
    if (index != -1ull) {
        Unk_101b9e0_Put(self, index, file);
        return Unk_101b9e0_Result(kind);
    }
    for (u64 i = 0; i < 4; ++i) {
        if (self->field_0[i].m_ptr == nullptr) {
            Unk_101b9e0_Put(self, i, file);
            return Unk_101b9e0_Result(kind);
        }
    }
    return Unk_101b9e0_Result();
}

struct Unk_106f3b0;
struct Unk_106f3d0;
u8 Unk_106f3b0_getField21(const Unk_106f3b0* self);
u16 Unk_106f3d0_getField28(const Unk_106f3d0* self);

// The checksum written after a file's data.
inline const u16* Unk_24084e8_End(const Unk_24084e8_Header* data) {
    if (data == nullptr || data->field_10 == 0)
        return nullptr;
    return reinterpret_cast<const u16*>(reinterpret_cast<const u8*>(data) + data->field_10);
}

inline const Unk_24084e8* Unk_101b8c0_Get(const Unk_101b8c0_Self* self, u32 kind) {
    for (s32 i = 0; i < 4; ++i) {
        const Unk_24084e8* file = self->field_0[i].m_ptr;
        if (Unk_101b8c0_IsKind(file, kind))
            return file;
    }
    return nullptr;
}

// The kind of file that somebody's rules are of, if any.
inline bool Unk_101bdd0_KindOf(u8 rule, u32& kind) {
    switch (rule) {
        case 1:
            kind = 0;
            return true;
        case 2:
            kind = 1;
            return true;
        default:
            return false;
    }
}

// Whether a file is whole, and its checksum is the other's.
inline bool Unk_101bdd0_IsSame(const Unk_24084e8* file, const Unk_106f3d0* other) {
    const Unk_24084e8_Header* data = file->field_60.get();
    const u16* end = Unk_24084e8_End(data);
    if (end == nullptr)
        return false;
    const u16 made = Unk_24084e8_Crc(data, Unk_24084e8_DataSize(data));
    const u16 written = *end;
    const u16 crc = Unk_106f3d0_getField28(other);
    if (crc != written)
        return false;
    return crc == made;
}

// Whether the file of the kind that `other` has is here, whole, and the same.
// NON_MATCHING: the two compares of the checksums are one condition here, two branches there.
// 0x710101bdd0
bool Unk_101bdd0(void* a0, void* other) {
    const Unk_101b8c0_Self* self = static_cast<const Unk_101b8c0_Self*>(a0);
    const u8 rule = Unk_106f3b0_getField21(static_cast<const Unk_106f3b0*>(other));
    if (rule != 0) {
        u32 kind;
        if (!Unk_101bdd0_KindOf(rule, kind))
            return false;
        const Unk_24084e8* kept = Unk_101b8c0_Get(self, kind);
        if (kept == nullptr)
            return false;
        Unk_24084e8_Weak found(kept->m_handle);
        Unk_239a418_Ref<Unk_24084e8> file = found.Lock();
        if (file.m_ptr == nullptr)
            return false;
        if (!Unk_101bdd0_IsSame(file.m_ptr, static_cast<const Unk_106f3d0*>(other)))
            return false;
    }
    return true;
}

void Unk_138d960(u32 kind, u64 data);

// Makes the file of a kind, all zero.
inline void Unk_101bbb0_Make(Unk_239a418_Ref<Unk_24084e8>& file,
                             Unk_239a418_Allocator* allocator,
                             u32 kind) {
    file = Unk_239a418_Ref<Unk_24084e8>(
        Unk_New().Create<Unk_24084e8>(allocator, Unk_24084e8_FileSize(kind)));
    Unk_138d960(kind, reinterpret_cast<u64>(file.m_ptr->field_60.get()));
}

// 0x710101bbb0
void Unk_101bbb0(void* a0, void* a1) {
    Unk_101b8c0_Self* self = static_cast<Unk_101b8c0_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    Unk_101bbb0_Make(self->field_0[0], allocator, 0);
    Unk_101bbb0_Make(self->field_0[1], allocator, 1);
    Unk_101bbb0_Make(self->field_0[2], allocator, 2);
    Unk_101bbb0_Make(self->field_0[3], allocator, 3);
}

// 0x710101b810
u16 Unk_101b810(void* a0) {
    const Unk_24084e8_Header* data = static_cast<Unk_24084e8*>(a0)->field_60.get();
    if (data == nullptr)
        return 0;
    return Unk_24084e8_Crc(data, Unk_24084e8_DataSize(data));
}

void Unk_138da00(u32 kind, u64 data);

// 0x710101bd40
void Unk_101bd40(void* a0) {
    Unk_101b8c0_Self* self = static_cast<Unk_101b8c0_Self*>(a0);
    for (Unk_239a418_Ref<Unk_24084e8>& file : self->field_0) {
        if (file.m_ptr == nullptr)
            continue;
        Unk_24084e8_Header* data = file.m_ptr->field_60.get();
        if (data != nullptr)
            Unk_138da00(data->field_c, reinterpret_cast<u64>(data));
    }
}
