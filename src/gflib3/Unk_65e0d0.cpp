// Scope: common
// The lists of free blocks of a pool: 32 per power of two (fewer below 256 bytes), with a bit
// for each that isn't empty. Placeholder names: rename once the classes are known.
#include <types.h>

#include <cstring>
#include <new>

s8 Unk_6601a0(u64 value);  // its highest bit, -1 for 0
s8 Unk_660230(u64 value);  // its lowest bit
struct Unk_65dc80;
struct Unk_65e0d0_List {
    u8 _0[0x20];
};
void Unk_65dbf0(void* list);
struct Unk_65dc10_Block {
    Unk_65dc10_Block(u64 size, bool first, bool last);
};
u64 Unk_65dc80_get(const Unk_65dc80* block);  // the size
void Unk_65e040(void* block);
void Unk_65e070(void* list, void* block);
void* Unk_65e0b0(void* list);  // the first block
void* Unk_65e560(void* pool, void* block, u64 size, u64 align);

// A list: the power of two, and which part of it.
struct Unk_65e0d0_Index {
    Unk_65e0d0_Index(s8 level, s8 part) : field_0(level), field_1(part) {}
    explicit Unk_65e0d0_Index(u64 size) : field_0(Unk_6601a0(size)) {
        u64 rest = size & static_cast<u32>(~(-1 << field_0));
        field_1 = field_0 - 5 < 0 ? rest << (5 - field_0) : rest >> (field_0 - 5);
    }

    void Normalize() {
        if (static_cast<u8>(field_1) >= 32) {
            field_0 += field_1 >> 5;
            field_1 &= 31;
        }
    }

    s8 field_0;
    s8 field_1;
};

// How many lists the powers below one have.
static inline s64 Unk_65e0d0_Before(s8 level) {
    s64 all = static_cast<s64>(level - 3) * 32;
    s64 missing;
    switch (level) {
        case 3:
            missing = 0;
            break;
        case 4:
            missing = -31;
            break;
        case 5:
            missing = -61;
            break;
        case 6:
            missing = -89;
            break;
        case 7:
            missing = -113;
            break;
        default:
            missing = -129;
            break;
    }
    return all + missing;
}

// Which of its power's lists a part is in.
static inline s64 Unk_65e0d0_Part(const Unk_65e0d0_Index& index) {
    if (index.field_0 < 8)
        return index.field_1 >> (8 - index.field_0);
    return index.field_1;
}

struct Unk_65e0d0_Pool {
    Unk_65e0d0_List* At(Unk_65e0d0_Index index) const {
        index.Normalize();
        u64 at = Unk_65e0d0_Before(index.field_0) + Unk_65e0d0_Part(index);
        if (at >= field_20)
            return nullptr;
        return field_0 + at;
    }
    void* First(Unk_65e0d0_Index index) const {
        Unk_65e0d0_List* list = At(index);
        if (list == nullptr)
            return nullptr;
        return Unk_65e0b0(list);
    }

    Unk_65e0d0_List* field_0;
    void* field_8;
    u32* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};

// 0x710065e920
void* Unk_65e920(void* pool_) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    s8 level = Unk_6601a0(pool->field_18);
    if (level == -1)
        return nullptr;
    return pool->First(Unk_65e0d0_Index(level, Unk_6601a0(pool->field_10[level])));
}

// 0x710065eba0
void Unk_65eba0(void* pool_, void* block) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    u64 size = Unk_65dc80_get(static_cast<const Unk_65dc80*>(block));
    if (size == 0)
        return;
    Unk_65e040(block);
    Unk_65e0d0_Index index(size);
    if (pool->First(index) != nullptr)
        return;
    pool->field_10[index.field_0] &= ~(1 << index.field_1);
    if (pool->field_10[index.field_0] == 0)
        pool->field_18 &= ~(u64(1) << index.field_0);
}

// 0x710065e210
void Unk_65e210(void* pool_, void* block) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    Unk_65eba0(pool, block);
    u64 size = Unk_65dc80_get(static_cast<const Unk_65dc80*>(block));
    if (size == 0)
        return;
    Unk_65e0d0_Index index(size);
    Unk_65e070(pool->At(index), block);
    pool->field_18 |= u64(1) << index.field_0;
    pool->field_10[index.field_0] |= 1 << index.field_1;
}

// 0x710065e360
void* Unk_65e360(void* pool_, u64 size, u64 align, bool inside) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    Unk_65e0d0_Index index(size);
    void* block = pool->First(index);
    if (block == nullptr)
        return nullptr;
    if (Unk_65dc80_get(static_cast<const Unk_65dc80*>(block)) < size) {
        ++index.field_1;
        index.Normalize();
        block = pool->First(index);
        if (block == nullptr)
            return nullptr;
    }
    return Unk_65e560(pool, block, size - (inside ? align : 0), align);
}

// 0x710065e720
void* Unk_65e720(void* pool_, u64 size) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    Unk_65e0d0_Index index(size);
    u32 part = index.field_1 + 1;
    u32 parts = (-1 << part) & pool->field_10[index.field_0];
    if (parts == 0 || part > 31) {
        u64 levels = (~u64(0) << (index.field_0 + 1)) & pool->field_18;
        if (levels == 0)
            return nullptr;
        s8 level = Unk_660230(levels);
        return pool->First(Unk_65e0d0_Index(level, Unk_660230(pool->field_10[level])));
    }
    return pool->First(Unk_65e0d0_Index(index.field_0, Unk_660230(parts)));
}

// 0x710065e0d0
u64 Unk_65e0d0(void* pool_, void* memory_, u64 size) {
    Unk_65e0d0_Pool* pool = static_cast<Unk_65e0d0_Pool*>(pool_);
    u8* memory = static_cast<u8*>(memory_);
    s32 level = Unk_6601a0(size) + 1;
    u64 count = Unk_65e0d0_Before(level);
    u64 levels = level;
    u64 rest = levels & 1;
    u64 words = levels + (rest != 0 ? 2 - rest : 0);
    u64 bytes = count * 0x20;
    u64 used = words * 4 + (size > 0x10 ? 0x18 : 0x28) + bytes;
    Unk_65e0d0_List* lists = reinterpret_cast<Unk_65e0d0_List*>(memory);
    if (count != 0) {
        Unk_65e0d0_List* it = lists;
        do {
            Unk_65dbf0(it);
        } while (++it != lists + count);
    }
    pool->field_0 = lists;
    memory += bytes;
    pool->field_10 = reinterpret_cast<u32*>(memory);
    std::memset(memory, 0, levels * 4);
    memory += words * 4;
    pool->field_18 = 0;
    pool->field_20 = count;
    pool->field_28 = levels;
    new (memory) Unk_65dc10_Block(size - used, true, true);
    pool->field_8 = memory;
    Unk_65e210(pool, memory);
    return used;
}
