// Scope: common
// Clears what the block store has of thirty entries (a value and a block each, as
// src/unsorted/Unk_1390870.cpp writes them) and two more blocks
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_1390910_T {
    u8 field_0[0x2304] = {};
};
struct Unk_1390a50_T {
    u8 field_0[0x648] = {};
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32& key, T0* const& data, const u64& size);
};
struct Unk_24ba4e0_Type;
extern Unk_24ba4e0_Type* Unk_24ba4e0;
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const s32& which);
void Unk_134c2b0(Unk_13471e0_Store* store, const u32& key, const u32& value);
// The blocks' keys in the store.
extern const u32 Unk_1f34678[30];
extern const u32 Unk_1f345f8[30];
extern const u32 Unk_1f34670[2];

// Writes a cleared block.
template <class T>
static inline void Unk_Clear(const u32& key) {
    T data;
    Unk_137e480(Unk_24ba4e0, 0)->Unk_13456e0(key, &data, sizeof(data));
}

// 0x7101390b90
void Unk_1390b90() {
    for (u32 i = 0; i < 30; ++i) {
        u32 value = 0;
        Unk_134c2b0(Unk_137e480(Unk_24ba4e0, 0), Unk_1f34678[i], value);
        Unk_1390910_T data;
        Unk_137e480(Unk_24ba4e0, 0)->Unk_13456e0(Unk_1f345f8[i], &data, sizeof(data));
    }
    Unk_Clear<Unk_1390a50_T>(Unk_1f34670[0]);
    Unk_Clear<Unk_1390a50_T>(Unk_1f34670[1]);
}
