// Scope: common
// Looks a value up by its name. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_66c200_Entry {
    void* field_0;
    u32 field_8;  // the name's hash
};
PKMN_OFFSET_ASSERT(Unk_66c200_Entry, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_66c200_Entry, 0x10);

struct Unk_66c200_Header {
    u8 _0[0xa];
    s16 field_a;  // the size of an entry
    u8 _c[0x2c - 0xc];
    u32 field_2c;  // where the entries start
    u32 field_30;  // and end

    s32 Count() const { return static_cast<s32>(field_30 - field_2c) / field_a; }
    const u8* Entries() const { return reinterpret_cast<const u8*>(this) + field_2c; }
    void Get(const u8* entries, s32 index, void** value, u32* hash) const {
        if (static_cast<u64>(index) >= static_cast<u32>(Count()))
            return;
        const Unk_66c200_Entry* entry =
            reinterpret_cast<const Unk_66c200_Entry*>(entries + static_cast<u32>(index) * field_a);
        *hash = entry->field_8;
        *value = entry->field_0;
    }
};
PKMN_OFFSET_ASSERT(Unk_66c200_Header, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_66c200_Header, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_66c200_Header, field_30, 0x30);

static inline u32 Unk_66c200_Hash(const char* name) {
    u32 hash = 0;
    for (; *name != 0; ++name)
        hash = (hash * 0x83) ^ static_cast<u8>(*name);
    return hash;
}

// 0x710066c200
u32 Unk_66c200(void* a0, void* a1, void* a2) {
    const Unk_66c200_Header* const* self = static_cast<const Unk_66c200_Header* const*>(a0);
    void** out = static_cast<void**>(a2);
    const u32 hash = Unk_66c200_Hash(static_cast<const char*>(a1));
    const Unk_66c200_Header* header = *self;
    const u8* entries = header->Entries();
    const s32 count = header->Count();
    void* value;
    u32 its;
    void* found = nullptr;
    u32 result = 0x13;
    for (u32 i = 0; static_cast<s32>(i) < count; ++i) {
        header->Get(entries, i, &value, &its);
        if (hash == its) {
            found = value;
            result = 0;
            break;
        }
    }
    *out = found;
    return result;
}
