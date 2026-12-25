// Scope: common
//
// The store of scrambled blocks (src/unsorted/families/Unk_13471e0.h) in a file: every block's key
// and bytes, through a stream that a repeating key scrambles, then their hash. 0x71013989d0 reads
// one back, 0x71013996a0 writes one. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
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

// Bytes, scrambled by a key that repeats (vtable 0x7102433478).
struct Unk_2433478_Key {
    const u8* field_0;
    u64 field_8;
};
class Unk_2433478_Base {
public:
    Unk_2433478_Base(u8* data, s64 size, const Unk_2433478_Key& key)
        : field_8(0), field_10(data, size), field_30(key), field_40(0) {}
    virtual ~Unk_2433478_Base() {}
    virtual bool vf2(void* dst, s64 size, s64 offset) = 0;
    virtual bool vf3(const void* src, s64 size, s64 offset) = 0;
    virtual Unk_24319a8* vf4() = 0;
    virtual Unk_24319a8* vf5() = 0;

    // Writes at where the stream is, when there's room.
    bool Unk_Write(const void* src, s64 size) {
        if (vf5()->vf3(size, field_8))
            return vf3(src, size, 0);
        return false;
    }

    s64 field_8;
    Unk_24319a8 field_10;
    Unk_2433478_Key field_30;
    s64 field_40;
};
class Unk_2433478 : public Unk_2433478_Base {
public:
    Unk_2433478(u8* data, s64 size, const Unk_2433478_Key& key)
        : Unk_2433478_Base(data, size, key) {}
    bool vf2(void* dst, s64 size, s64 offset) override;
    bool vf3(const void* src, s64 size, s64 offset) override;
    Unk_24319a8* vf4() override;
    Unk_24319a8* vf5() override;
};
PKMN_SIZE_ASSERT(Unk_2433478, 0x48);

extern const u8 Unk_1f3472c[0x7f] __attribute__((visibility("hidden")));

// Reads a store (vtable 0x7102433448), and writes one (vtable 0x7102433528).
class Unk_2433448 {
public:
    Unk_2433448(u8* data, s64 size) : field_8(data, size, {Unk_1f3472c, 0x7f}) {}
    virtual ~Unk_2433448() {}
    virtual Unk_2433478* vf2();
    virtual Unk_2433478* vf3();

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

bool Unk_1398e10(Unk_13471e0_Store* self, Unk_2433448* from);
u64 Unk_1399b40(void* file, void* path, u64 size, void* allocator);
u64 Unk_5e8aa0(void* file, u64 data, u64 size);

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
