// Scope: common
// The rows of a list in a data document, each added with what its kind is shown on. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"

// A row as it's added.
struct Unk_130dc10_Row {
    f32 field_0;
    u8 field_4;
    f32 field_8;
    f32 field_c;
    bool field_10;
    bool field_11;
    u16 field_12;
    bool field_14;
    u16 field_16;
    s32 field_18;
};
PKMN_SIZE_ASSERT(Unk_130dc10_Row, 0x1c);

u32 Unk_1310520(void* a0, s32 a1, void* a2, void* a3);
struct Unk_130dc10_File {
    u8 _0[0x180];
    u64 field_180;  // its size
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_130dc10_File, field_190, 0x190);

struct Unk_130dc10_Part {
    u8 _0[0x130];
};
struct Unk_130dc10_Self {
    u8 _0[0x260];
    void* field_260[2];
    void* Get(s32 i) const { return field_260[i]; }
    Unk_130dc10_Part field_270;
    Unk_130dc10_Part field_3a0;
    Unk_130dc10_Part field_4d0;
    Unk_130dc10_Part field_600;
    Unk_130dc10_Part field_730;
    Unk_130dc10_Part field_860;
    Unk_130dc10_Part field_990;
    u8 _ac0[0xb18 - 0xac0];
    Unk_130dc10_File* field_b18;
};
PKMN_OFFSET_ASSERT(Unk_130dc10_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_130dc10_Self, field_b18, 0xb18);

namespace {

// A name of which only the hash is there.
inline const Unk_112dd40& Name(const u64& hash) {
    return reinterpret_cast<const Unk_112dd40&>(hash);
}

// The number of the part that a kind's name stands for.
inline s32 KindOf(u64 k) {
    switch (k) {
        case 0x1070113c2722e521:
            return 0;
        case 0x11ed5007bd2f6560:
            return 6;
        case 0x6b463adca6acf09e:
            return 2;
        case 0xab663303f3c6666c:
            return 3;
        case 0x52f33f26d9b811a1:
            return 4;
        case 0x279c8c26c1297878:
            return 5;
    }
    return 1;
}

inline Unk_130dc10_Part* PartOf(Unk_130dc10_Self* self, u64 kind) {
    s32 n = KindOf(kind);
    switch (n) {
        case 0:
            return &self->field_270;
        case 1:
            return &self->field_3a0;
        case 2:
            return &self->field_4d0;
        case 3:
            return &self->field_600;
        case 4:
            return &self->field_730;
        case 5:
            return &self->field_860;
        case 6:
            return &self->field_990;
    }
    return nullptr;
}

}  // namespace

// NON_MATCHING: the address of the target is made in front of the loop before the parts' addresses,
// after them in the original.
// 0x710130dc10
void Unk_130dc10(void* a0, s32 a1, s32 a2, const u64& name) {
    Unk_130dc10_Self* self = static_cast<Unk_130dc10_Self*>(a0);
    const Unk_1106320_Node root =
        Unk_1106f30(self->field_b18->field_190, self->field_b18->field_180);
    const Unk_1106320_Node list = root.Unk_11063e0(Name(name));
    Unk_130dc10_Row out = {};
    for (size_t i = 0; Unk_1106280(list) > i; ++i) {
        const Unk_1106320_Node row = list.Unk_1106320(i);
        Unk_130dc10_Part* part =
            PartOf(self, Unk_1106cd0(row.Unk_11063e0(Name(0x46509229aa397441)), 0));
        out.field_0 = row.Unk_11063e0(Name(0xa8ff76e4d666e611)).Unk_11067c0(0.0f);
        out.field_4 = row.Unk_11063e0(Name(0x5d9164dec9cb93d0)).Unk_11065b0(0);
        out.field_8 = row.Unk_11063e0(Name(0x0b7c1f97682e43b8)).Unk_11067c0(0.0f);
        out.field_c = row.Unk_11063e0(Name(0x0316a7f2de12017f)).Unk_11067c0(0.0f);
        out.field_10 = row.Unk_11063e0(Name(0xa565b6e7d672eef8)).Unk_11065b0(0) != 0;
        out.field_11 = row.Unk_11063e0(Name(0x8f2eb49ea3382950)).Unk_11065b0(0) != 0;
        out.field_12 = row.Unk_11063e0(Name(0x69e478e79e1a1456)).Unk_11065b0(0);
        out.field_14 = row.Unk_11063e0(Name(0x7493955bec212752)).Unk_11065b0(0) != 0;
        out.field_16 = row.Unk_11063e0(Name(0xdddc04896dc3c333)).Unk_11065b0(0);
        out.field_18 = row.Unk_11063e0(Name(0x183094936cdaaf05)).Unk_11065b0(0);
        Unk_1310520(self->Get(a1), a2, part, &out);
    }
}
