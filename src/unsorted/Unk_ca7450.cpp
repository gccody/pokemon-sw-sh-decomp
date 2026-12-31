// Scope: common
//
// The areas of two maps that the camp's camera has, by their polygons' names. Placeholder names:
// rename once the classes are known.
#include <stdio.h>
#include <types.h>

// The names' FNV-1a hashes.
inline u64 Unk_Hash(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_ca7450_Name {
    Unk_ca7450_Name() : field_0(0xcbf29ce484222645) {}
    explicit Unk_ca7450_Name(u64 hash) : field_0(hash) {}

    u64 field_0;
};

struct Unk_ca7450_Areas {
    Unk_ca7450_Areas() : field_0(2), field_150(false) {}

    u32 field_0;
    Unk_ca7450_Name field_8;
    Unk_ca7450_Name field_10[20];
    Unk_ca7450_Name field_b0[20];
    bool field_150;
};
PKMN_OFFSET_ASSERT(Unk_ca7450_Areas, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ca7450_Areas, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ca7450_Areas, field_150, 0x150);

struct Unk_ca7450_Self {
    u8 _0[0x750];
    bool field_750;  // it has areas
    Unk_ca7450_Areas field_758;
};
PKMN_OFFSET_ASSERT(Unk_ca7450_Self, field_758, 0x758);
void Unk_ca8060(void* self, bool on);

inline Unk_ca7450_Name Unk_NameOf(char (&text)[32], s32 number) {
    snprintf(text, sizeof(text), "%s%d", "GfMapCamArea_Polygon", number);
    return Unk_ca7450_Name(Unk_Hash(text));
}

// 0x7100ca7450
void Unk_ca7450(void* a0, void* a1) {
    Unk_ca7450_Self* self = static_cast<Unk_ca7450_Self*>(a0);
    Unk_ca7450_Areas areas;
    char text[32] = {};
    switch (static_cast<const Unk_ca7450_Name*>(a1)->field_0) {
        case 0x9a3df7d37db70b41: {
            areas.field_0 = 0;
            areas.field_8 = Unk_ca7450_Name(0x58cdfd5003982bd8);
            const s32 first[] = {5, 14, 46, 47, 48, 49, 50, 51, 52, 53};
            const s32 second[] = {54, 55, 56, 57, 58, 59, 60, 61, 62, 63};
            for (u64 i = 0; i < 10 && first[i] >= 0; ++i)
                areas.field_10[i] = Unk_NameOf(text, first[i]);
            for (u64 i = 0; i < 10 && second[i] >= 0; ++i)
                areas.field_b0[i] = Unk_NameOf(text, second[i]);
            break;
        }
        case 0x4bfdbfcd09095ca0: {
            areas.field_0 = 0;
            areas.field_8 = Unk_ca7450_Name(0xe36dd9af23c8b21f);
            const s32 first[20] = {38, 39, 40, 41, 42, -1};
            const s32 second[20] = {43, 44, 45, 46, 47, -1};
            for (u64 i = 0; i < 20 && first[i] >= 0; ++i)
                areas.field_10[i] = Unk_NameOf(text, first[i]);
            for (u64 i = 0; i < 20 && second[i] >= 0; ++i)
                areas.field_b0[i] = Unk_NameOf(text, second[i]);
            break;
        }
        default:
            return;
    }
    self->field_758 = areas;
    self->field_750 = true;
    Unk_ca8060(self, true);
}
