// Scope: common
//
// Puts the battle spot's blocks in the scrambled block store back to their
// defaults (src/unsorted/Unk_1386be0.cpp, src/unsorted/Unk_1387400.cpp).
// Placeholder names: rename once the blocks are known.
#include "contents/btl_spot/source/state/Unk_1386fc0_Data.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/families/Unk_13471e0.h"

// The owner of the block stores (src/unsorted/Unk_1298270.h).
struct Unk_24ba4e0_Type;
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// 0x710137e480: one of its two stores.
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const int& which);

// 0x710135caa0: writes a bool block, adding it if it's not there.
bool Unk_135caa0(Unk_13471e0_Store* self, const u32& key, const bool& value);

// The memory the blocks are made in.
struct Unk_1387740_Heaps {
    u8 _0[0x128];
    Unk_239a418_Allocator* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1387740_Heaps, field_128, 0x128);
extern Unk_1387740_Heaps* Unk_24ba560;

// The blocks' keys in the store.
extern const u32 Unk_1f34584 __attribute__((visibility("hidden")));
extern const u32 Unk_1f34588 __attribute__((visibility("hidden")));
extern const u32 Unk_1f3458c __attribute__((visibility("hidden")));
extern const u32 Unk_1f34590 __attribute__((visibility("hidden")));
extern const u32 Unk_1f34594 __attribute__((visibility("hidden")));
extern const u32 Unk_1f34598 __attribute__((visibility("hidden")));
extern const u32 Unk_1f3459c __attribute__((visibility("hidden")));
extern const u32 Unk_1f345a0 __attribute__((visibility("hidden")));
extern const u32 Unk_1f345a4 __attribute__((visibility("hidden")));
extern const u32 Unk_1f345a8 __attribute__((visibility("hidden")));
extern const u32 Unk_1f345ac __attribute__((visibility("hidden")));
extern const u32 Unk_1f345b0 __attribute__((visibility("hidden")));

// The blocks as the store's functions take them.
struct Unk_1386720_T;
struct Unk_1386940_T;
struct Unk_1386be0_T;
struct Unk_13870a0_T;
struct Unk_13872c0_T;

// The first block: two entries (src/contents/btl_spot/source/state/Unk_b265d0.cpp).
struct Unk_1386860_Entry {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x2300];
};
struct Unk_1386860_Data {
    Unk_1386860_Entry field_0[2];
};
PKMN_SIZE_ASSERT(Unk_1386860_Data, 0x4610);

// The last (src/contents/btl_spot/source/state/Unk_b05a20.cpp).
struct Unk_1387260_Data {
    u32 field_0 = 0;
    u8 field_4[0x15] = {};
};
PKMN_SIZE_ASSERT(Unk_1387260_Data, 0x1c);

// Writes a flag.
static inline bool Unk_Write(const u32& key, bool value) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    return Unk_135caa0(store, key, value);
}

// Writes a block.
template <class T, class Data>
static inline bool Unk_Write(const u32& key, Data* block) {
    T* data = reinterpret_cast<T*>(block);
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    u64 size = sizeof(*block);
    return store->Unk_13456e0(key, data, size);
}

// Writes a block's defaults.
template <class T, class Data>
static inline void Unk_Clear(const u32& key, Unk_239a418_Allocator* allocator) {
    const std::unique_ptr<Data, Unk_23f4660_Deleter> data = Unk_2771620_MakeUnique<Data>(allocator);
    Unk_Write<T>(key, data.get());
}

// 0x7101387740
void Unk_1387740() {
    Unk_Write(Unk_1f345a4, true);
    Unk_Write(Unk_1f345a8, true);
    Unk_Write(Unk_1f345ac, true);
    Unk_Write(Unk_1f345b0, true);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_128;
    Unk_Clear<Unk_1386720_T, Unk_1386860_Data>(Unk_1f34584, allocator);
    Unk_Clear<Unk_1386940_T, Unk_1386a80_Data>(Unk_1f34588, allocator);
    Unk_Clear<Unk_1386be0_T, Unk_b22330_Data>(Unk_1f3458c, allocator);
    Unk_Clear<Unk_1386be0_T, Unk_b22330_Data>(Unk_1f34590, allocator);
    Unk_Clear<Unk_1386be0_T, Unk_b22330_Data>(Unk_1f34594, allocator);
    Unk_Clear<Unk_1386be0_T, Unk_b22330_Data>(Unk_1f34598, allocator);
    Unk_1386fc0_Data flags;
    Unk_Write<Unk_13870a0_T>(Unk_1f3459c, &flags);
    Unk_1387260_Data small;
    Unk_Write<Unk_13872c0_T>(Unk_1f345a0, &small);
}
