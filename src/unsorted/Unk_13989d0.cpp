// Scope: common
//
// The store of scrambled blocks (src/unsorted/families/Unk_13471e0.h) in a file: every block's key
// and bytes, through a stream that a repeating key scrambles, then their hash. 0x71013989d0 reads
// one back, 0x71013996a0 writes one. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2433478.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/families/Unk_13471e0.h"

namespace nn {
namespace crypto {
namespace detail {
struct Sha256Impl {
    ~Sha256Impl();
    u64 _0[0xe];
};
}  // namespace detail
}  // namespace crypto
}  // namespace nn

// A hash being made (0x71013a0f80 is its constructor).
struct Unk_13a0f80;
void Unk_13a0f80_set(Unk_13a0f80* self);
struct Unk_13a1050_Return {
    u8 field_0[0x20];
};
void Unk_13a0f90(void* self);
void Unk_13a1000(void* self, u64 data, u64 size, u64 offset);
Unk_13a1050_Return Unk_13a1050(void* self);

class Unk_13a0f80_Hash {
public:
    Unk_13a0f80_Hash() { Unk_13a0f80_set(reinterpret_cast<Unk_13a0f80*>(this)); }

    u64 field_0;
    bool field_8;
    nn::crypto::detail::Sha256Impl field_10;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_13a0f80_Hash, field_80, 0x80);

extern const u8 Unk_1f3472c[0x7f] __attribute__((visibility("hidden")));

// A key that was read, or nothing.
class Unk_1398e10_Key {
public:
    Unk_1398e10_Key() : m_has(false) {}
    Unk_1398e10_Key(bool has, u32 key) : m_has(false) {
        if (has) {
            m_key = key;
            m_has = true;
        }
    }
    ~Unk_1398e10_Key() {
        if (m_has)
            m_has = false;
    }

    bool m_has;
    u32 m_key;
};

// Reads a store (vtable 0x7102433448), and writes one (vtable 0x7102433528).
class Unk_2433448 {
public:
    Unk_2433448(u8* data, s64 size) : field_8(data, size, {Unk_1f3472c, 0x7f}) {}
    virtual ~Unk_2433448() {}
    virtual Unk_2433478* vf2();
    virtual Unk_2433478* vf3();

    // Whether there are `size` more bytes.
    bool Unk_CanRead(s64 size) {
        Unk_2433478* stream = vf3();
        return stream->vf5()->vf2(size, stream->field_8);
    }
    // Reads bytes and goes past them.
    bool Unk_Read(void* data, s64 size) {
        Unk_2433478* stream = vf3();
        const bool ok = data != nullptr && stream->Unk_Read(data, size);
        vf2()->field_8 += size;
        return ok;
    }
    Unk_1398e10_Key Unk_ReadKey() {
        u32 key;
        const bool ok = Unk_Read(&key, sizeof(key));
        return Unk_1398e10_Key(ok, key);
    }

    Unk_2433478 field_8;
};
class Unk_2433528 {
public:
    Unk_2433528(u8* data, s64 size) : field_8(data, size, {Unk_1f3472c, 0x7f}) {}
    virtual ~Unk_2433528() {}
    virtual Unk_2433478* vf2();
    virtual Unk_2433478* vf3();

    Unk_2433478 field_8;
};

u64 Unk_1399b40(void* file, void* path, u64 size, void* allocator);
u64 Unk_5e8aa0(void* file, u64 data, u64 size);

// What Unk_13477b0 reads of a block's header: its kind or type, the type of an array's elements and
// its count or size (src/unsorted/Unk_1345aa0.h).
struct Unk_13477b0_Header {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_13477b0_Header, 0x8);
PKMN_OFFSET_ASSERT(Unk_13477b0_Header, field_4, 0x4);

// 0x71013477b0: reads a block's header.
Unk_13477b0_Header Unk_13477b0(Unk_2431910* self);

// How many bytes a block has, by its header (0x710139ad40, src/unsorted/Unk_139b4b0.cpp).
struct Unk_139b4b0_Reader;
struct Unk_139b4b0_Return {
    u8 field_0;
    u64 field_8;
};
Unk_139b4b0_Return Unk_139ad40(Unk_139b4b0_Reader* reader);

// Reads a block out of a store's file (vtable 0x71024334b8).
class Unk_24334b8 {
public:
    Unk_24334b8(const Unk_2433478_Base& stream, const u32& key) : field_8(stream, key) {}
    virtual ~Unk_24334b8() {}
    virtual Unk_24334e8* vf2();
    virtual Unk_24334e8* vf3();

    Unk_24334e8 field_8;
};
PKMN_SIZE_ASSERT(Unk_24334b8, 0x70);

// Whether a type is one of the fixed-size ones (8 to 17).
static inline bool Unk_IsFixed(u8 type) {
    return type >= 8 && type < 18;
}
static inline bool Unk_IsArray(const Unk_13477b0_Header& a) {
    return a.field_0 == 5 && (Unk_IsFixed(a.field_1) || a.field_1 == 3);
}
// What kind of block it is: an array (1), a value (2), one with a size (3) or none of these (0).
static inline u32 Unk_KindOf(const Unk_13477b0_Header& a) {
    if (Unk_IsArray(a))
        return 1;
    if (Unk_IsFixed(a.field_0))
        return 2;
    if (a.field_0 == 3 || a.field_0 == 4)
        return 3;
    return 0;
}
// Whether the counts are the same, or neither has to be.
static inline bool Unk_SameSize(const Unk_13477b0_Header& a, const Unk_13477b0_Header& b) {
    return (b.field_2 == 0 && a.field_2 == 0) ||
           std::memcmp(&a.field_4, &b.field_4, sizeof(a.field_4)) == 0;
}
static inline bool Unk_SameHeader(const Unk_13477b0_Header& a, const Unk_13477b0_Header& b) {
    if (a.field_0 != b.field_0)
        return false;
    if (Unk_KindOf(a) == 0 || Unk_KindOf(b) == 0)
        return false;
    if (a.field_0 == 5)
        return Unk_IsArray(b) && a.field_1 == b.field_1 && Unk_SameSize(a, b);
    if (a.field_0 == 4)
        return Unk_SameSize(a, b);
    return true;
}

// How many bytes the block at the stream has, and what its header says.
static inline Unk_139b4b0_Return Unk_1398e10_SizeOf(Unk_2433448* from, const u32& key) {
    Unk_24334b8 reader(from->field_8, key);
    return Unk_139ad40(reinterpret_cast<Unk_139b4b0_Reader*>(&reader));
}
static inline Unk_13477b0_Header Unk_1398e10_HeaderOf(Unk_2433448* from, const u32& key) {
    Unk_24334b8 reader(from->field_8, key);
    return Unk_13477b0(reinterpret_cast<Unk_2431910*>(&reader));
}

// 0x7101398e10: reads the blocks of a store back.
bool Unk_1398e10(Unk_13471e0_Store* self, Unk_2433448* from) {
    Unk_13471e0_Lock lock(&self->field_78);
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        return false;
    }
    while (from->Unk_CanRead(1)) {
        const Unk_1398e10_Key key = from->Unk_ReadKey();
        if (!key.m_has)
            return false;
        const Unk_139b4b0_Return size = Unk_1398e10_SizeOf(from, key.m_key);
        if (!size.field_0 || !from->Unk_CanRead(size.field_8))
            return false;
        auto it = std::find_if(
            self->field_8.begin(), self->field_8.end(),
            [&key](const Unk_13471e0_Entry& entry) { return entry.field_0 == key.m_key; });
        Unk_13471e0_Entry* entry;
        if (it == self->field_8.end()) {
            const Unk_1347cd0_Result added = self->Unk_1347cd0(key.m_key, size.field_8);
            if (added.field_0 == nullptr) {
                self->field_8.pop_back();
                return false;
            }
            entry = added.field_0;
        } else {
            entry = &*it;
            {
                Unk_2431910 stored = Unk_13471e0_Store::Unk_Reader(entry);
                const Unk_13477b0_Header had = Unk_13477b0(&stored);
                const Unk_13477b0_Header has = Unk_1398e10_HeaderOf(from, key.m_key);
                if (!Unk_SameHeader(had, has) && self->field_58 != nullptr)
                    self->field_58->vf11(&key.m_key);
            }
            if (!self->Unk_Resize(entry, size.field_8)) {
                self->field_8.erase(it);
                return false;
            }
        }
        from->Unk_Read(entry->field_8, size.field_8);
        if (self->field_58 != nullptr)
            self->field_58->vf9(entry);
    }
    self->Unk_Sort();
    return true;
}

// How many bytes the blocks and their keys take.
inline u64 Unk_13989d0_SizeOf(Unk_13471e0_Store* self) {
    Unk_13471e0_Lock lock(&self->field_78);
    u64 size = 0;
    for (const Unk_13471e0_Entry& entry : self->field_8)
        size += entry.field_18 + sizeof(entry.field_0);
    return size;
}

// 0x71013998f0
bool Unk_13998f0(Unk_13471e0_Store* self, Unk_2433528* to) {
    Unk_13471e0_Lock lock(&self->field_78);
    const u64 size = Unk_13989d0_SizeOf(self);
    Unk_2433478* room = to->vf3();
    if (!room->vf5()->vf3(size, room->field_8))
        return false;
    for (const Unk_13471e0_Entry& entry : self->field_8) {
        const u32 key = entry.field_0;
        to->vf2()->Unk_Write(&key, sizeof(key));
        to->vf2()->field_8 += sizeof(key);
        const u8* data = entry.field_8;
        const u64 count = entry.field_18;
        Unk_2433478* stream = to->vf2();
        if (data)
            stream->Unk_Write(data, count);
        to->vf2()->field_8 += count;
    }
    return true;
}

// Writes the bytes to the file with this path.
inline bool Unk_13989d0_Save(void* path, const u8* data, u64 size) {
    Unk_239a418_Ref<Unk_239a418> file;
    if (static_cast<u32>(Unk_1399b40(&file, path, size, nullptr)) != 0)
        return false;
    return static_cast<u32>(Unk_5e8aa0(file.m_ptr, reinterpret_cast<u64>(data), size)) == 0;
}

// Gives the memory back at the end of the scope.
struct Unk_13989d0_Memory {
    ~Unk_13989d0_Memory() { m_allocator->vf3(reinterpret_cast<u64>(m_data), m_size, 8); }

    Unk_239a418_Allocator* m_allocator;
    u8* m_data;
    u64 m_size;
};

// 0x71013996a0
bool Unk_13996a0(void* self, void* heap, void* path) {
    Unk_13471e0_Store* store = static_cast<Unk_13471e0_Store*>(self);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(heap);
    const u64 size = Unk_13989d0_SizeOf(store);
    const u64 total = size + sizeof(Unk_13a1050_Return);
    u8* data = static_cast<u8*>(allocator->vf2(total, 8));
    if (!data)
        return false;
    const Unk_13989d0_Memory memory{allocator, data, total};
    Unk_2433528 to(data, size);
    if (!Unk_13998f0(store, &to))
        return false;
    Unk_13a0f80_Hash hash;
    Unk_13a0f90(&hash);
    Unk_13a1000(&hash, reinterpret_cast<u64>(data), size, 0);
    const Unk_13a1050_Return made = Unk_13a1050(&hash);
    *reinterpret_cast<Unk_13a1050_Return*>(data + size) = made;
    return Unk_13989d0_Save(path, data, total);
}

// 0x71013989d0
bool Unk_13989d0(void* self, void* heap, void* path) {
    Unk_236d618 holder;
    if (!Unk_5dd790_Load(holder, *static_cast<const Unk_23f4660_Name*>(path), heap))
        return false;
    Unk_13a0f80_Hash hash;
    Unk_13a0f90(&hash);
    Unk_13a1000(&hash, reinterpret_cast<u64>(Unk_5dd790_FileOf(holder)->field_190),
                Unk_5dd790_FileOf(holder)->field_180 - 0x20, 0);
    const Unk_13a1050_Return made = Unk_13a1050(&hash);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    u8* data = static_cast<u8*>(const_cast<void*>(file->field_190));
    const u64 size = file->field_180 - 0x20;
    const u8* stored = data + size;
    for (u32 i = 0; i < 0x20; ++i) {
        if (stored[i] != made.field_0[i])
            return false;
    }
    Unk_2433448 from(data, size);
    return Unk_1398e10(static_cast<Unk_13471e0_Store*>(self), &from);
}
