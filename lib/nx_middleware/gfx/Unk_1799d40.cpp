// Scope: common
// Placeholder names: rename once the owning class is known.
// An archive ("SARC"): its headers, a file by its name, and the names one after another.
#include <types.h>

namespace nn {
namespace util {
int SNPrintf(char*, u64, const char*, ...);
}
}  // namespace nn

extern "C" int strcmp(const char*, const char*);
extern "C" int strncmp(const char*, const char*, unsigned long);

// The archive's own header, "SARC"
struct Unk_1799720_Archive {
    char field_0[4];
    u16 field_4;  // this header's size
    u16 field_6;  // the byte order
    u32 field_8;
    u32 field_c;  // where the files' data starts
    u16 field_10;
    u16 field_12;
};
PKMN_SIZE_ASSERT(Unk_1799720_Archive, 0x14);
PKMN_OFFSET_ASSERT(Unk_1799720_Archive, field_c, 0xc);

// The header of the entries, "SFAT"
struct Unk_1799d40_Header {
    char field_0[4];
    u16 field_4;  // this header's size
    u16 field_6;  // how many files
    u32 field_8;  // the names' hashes are made with it
};
PKMN_SIZE_ASSERT(Unk_1799d40_Header, 0xc);

// One file: the hash of its name, where the name is, and where its data starts and ends
struct Unk_1799d40_Entry {
    u32 field_0;
    u32 field_4;
    u32 _8[2];
};
PKMN_SIZE_ASSERT(Unk_1799d40_Entry, 0x10);

// The header of the names, "SFNT"
struct Unk_1799720_Names {
    char field_0[4];
    u16 field_4;  // this header's size
    u16 field_6;
};
PKMN_SIZE_ASSERT(Unk_1799720_Names, 0x8);

struct Unk_1799d40_Self {
    const void* field_0;
    const Unk_1799d40_Header* field_8;
    const char* field_10;
    const Unk_1799d40_Entry* field_18;
    int field_20;
    const char* field_28;
    int field_30;  // 0: the archive has the other byte order
};
PKMN_OFFSET_ASSERT(Unk_1799d40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1799d40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1799d40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1799d40_Self, field_30, 0x30);

static inline s16 Unk_1799720_Swap(int order, u16 x) {
    return order == 0 ? __builtin_bswap16(x) : x;
}
static inline u32 Unk_1799720_Swap(int order, u32 x) {
    return order == 0 ? __builtin_bswap32(x) : x;
}

static inline int Unk_1799720_Order(u16 mark) {
    const u8 first = mark & 0xff;
    const u8 second = mark >> 8;
    if (first == 0xff && second == 0xfe)
        return 1;
    if (first == 0xfe && second == 0xff)
        return 0;
    return 1;
}

static inline u32 Unk_1799aa0_Hash(const char* name, u32 key) {
    u32 hash = 0;
    for (; *name != 0; ++name)
        hash = hash * key + static_cast<u8>(*name);
    return hash;
}

// The entries are in the order of their hashes. -1 without one that has `hash`.
static inline int Unk_1799aa0_Search(const Unk_1799d40_Entry* entries, int count, u32 hash, int order) {
    int low = 0;
    int high = count;
    for (;;) {
        const int middle = (low + high) / 2;
        const u32 at = Unk_1799720_Swap(order, entries[middle].field_0);
        if (at == hash)
            return middle;
        if (at < hash) {
            if (low == middle)
                return -1;
            low = middle;
        } else {
            if (high == middle)
                return -1;
            high = middle;
        }
    }
}

// 0x7101799720: takes the archive in memory, if it's one
bool Unk_1799720(void* a0, void* a1) {
    Unk_1799d40_Self* self = static_cast<Unk_1799d40_Self*>(a0);
    if (a1 == nullptr)
        return false;
    self->field_0 = a1;

    const char* data = static_cast<const char*>(a1);
    const Unk_1799720_Archive* archive = static_cast<const Unk_1799720_Archive*>(a1);
    if (strncmp(archive->field_0, "SARC", 4) != 0)
        return false;
    self->field_30 = Unk_1799720_Order(archive->field_6);
    if (Unk_1799720_Swap(self->field_30, archive->field_10) != 0x100)
        return false;
    if (Unk_1799720_Swap(self->field_30, archive->field_4) != sizeof(Unk_1799720_Archive))
        return false;

    const Unk_1799d40_Header* header =
        reinterpret_cast<const Unk_1799d40_Header*>(data + sizeof(Unk_1799720_Archive));
    self->field_8 = header;
    if (strncmp(header->field_0, "SFAT", 4) != 0)
        return false;
    if (Unk_1799720_Swap(self->field_30, header->field_4) != sizeof(Unk_1799d40_Header))
        return false;
    if (static_cast<u16>(Unk_1799720_Swap(self->field_30, header->field_6)) > 0x3fff)
        return false;
    self->field_20 = Unk_1799720_Swap(self->field_30, header->field_6);
    self->field_18 = reinterpret_cast<const Unk_1799d40_Entry*>(
        data + Unk_1799720_Swap(self->field_30, archive->field_4) +
        Unk_1799720_Swap(self->field_30, header->field_4));

    const Unk_1799720_Names* names = reinterpret_cast<const Unk_1799720_Names*>(
        data + Unk_1799720_Swap(self->field_30, archive->field_4) +
        Unk_1799720_Swap(self->field_30, header->field_4) +
        Unk_1799720_Swap(self->field_30, header->field_6) * sizeof(Unk_1799d40_Entry));
    if (strncmp(names->field_0, "SFNT", 4) != 0)
        return false;
    if (Unk_1799720_Swap(self->field_30, names->field_4) != sizeof(Unk_1799720_Names))
        return false;
    self->field_10 = reinterpret_cast<const char*>(names + 1);

    const s64 start = static_cast<s32>(Unk_1799720_Swap(self->field_30, archive->field_c));
    if (self->field_10 - data > start)
        return false;
    self->field_28 = data + start;
    return true;
}

// 0x7101799aa0: the number of the file with a name, or -1
u32 Unk_1799aa0(void* a0, void* a1) {
    const Unk_1799d40_Self* self = static_cast<const Unk_1799d40_Self*>(a0);
    const char* path = static_cast<const char*>(a1);
    const u32 hash =
        Unk_1799aa0_Hash(path, Unk_1799720_Swap(self->field_30, self->field_8->field_8));
    const int found =
        Unk_1799aa0_Search(self->field_18, self->field_20, hash, self->field_30);
    if (found == -1)
        return -1;
    const u32 offset = Unk_1799720_Swap(self->field_30, self->field_18[found].field_4);
    if (offset == 0)
        return found;

    // Files with the same hash follow each other, and are told apart by their names.
    const int count = offset >> 24;
    int id;
    for (id = found + 1 - count; id < self->field_20; ++id) {
        const Unk_1799d40_Entry* entry = &self->field_18[id];
        if (Unk_1799720_Swap(self->field_30, entry->field_0) != hash)
            return -1;
        const u32 at = Unk_1799720_Swap(self->field_30, entry->field_4);
        if (self->field_10 + (at & 0xffffff) > self->field_28)
            return -1;
        if (strcmp(path, self->field_10 + (at & 0xffffff) * 4) == 0)
            return id;
    }
    return id;
}

inline int Unk_Strlcpy(char* dst, const char* src, int count) {
    const char* p = src;
    if (count > 0) {
        while (--count != 0) {
            if (*p == '\0')
                break;
            *dst++ = *p++;
        }
        *dst = '\0';
    }
    if (*p != '\0') {
        while (*++p != '\0') {
        }
    }
    return static_cast<int>(p - src);
}
inline u32 Unk_SwapIf(u32 x, bool isSwapped) {
    return isSwapped ? __builtin_bswap32(x) : x;
}

// 0x7101799d40: the next names; how many there were
int Unk_1799d40(const Unk_1799d40_Self* self, s32* index, char (*names)[256], s32 count) {
    s32 n = 0;
    for (;; ++n) {
        const s32 at = *index + n;
        const bool isSwapped = self->field_30 == 0;
        const u16 stored = self->field_8->field_6;
        const s16 entries = isSwapped ? static_cast<u16>(stored >> 8 | stored << 8) : stored;
        if (n >= count || at >= entries) {
            *index = at;
            return n;
        }
        const Unk_1799d40_Entry* entry = &self->field_18[at];
        u32 offset = Unk_SwapIf(entry->field_4, isSwapped);
        if (offset != 0) {
            const char* name = self->field_10 + (offset & 0xffffff);
            if (name > self->field_28)
                names[n][0] = 0;
            else
                Unk_Strlcpy(names[n], self->field_10 + (offset & 0xffffff) * 4, 256);
        } else {
            nn::util::SNPrintf(names[n], 256, "%08x", Unk_SwapIf(entry->field_0, isSwapped));
        }
    }
}
