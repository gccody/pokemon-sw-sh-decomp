// Scope: common
//
// The stamps' pages, all empty, and the table of stamps. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

// A node, as what makes and assigns them takes it.
struct Unk_1106200_arg1 {
    Unk_1106200_arg1(const Unk_1106200_arg1& other);

    const void* field_0;
    s32 field_8;
};
Unk_1106200_arg1 Unk_1106f30(const void* data, size_t size);
struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0* self);
struct Unk_1106200;
void Unk_1106200_set(Unk_1106200* self, const Unk_1106200_arg1* other);
struct Unk_1106200 {
    Unk_1106200() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }
    Unk_1106200& operator=(const Unk_1106200_arg1& other) {
        Unk_1106200_set(this, &other);
        return *this;
    }

    const void* field_0;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_1106200, 0x10);

// A file that was loaded.
struct Unk_f17130_File {
    u8 _0[0x180];
    u64 field_180;  // its size
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_f17130_File, field_190, 0x190);

class Unk_f17130_Files : public Unk_239a418 {
public:
    u8 _60[0xb68 - 0x60];
    Unk_f17130_File* field_b68;  // the stamps' table
};
PKMN_OFFSET_ASSERT(Unk_f17130_Files, field_b68, 0xb68);

struct Unk_24ba5a8_Files {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_f17130_Files> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Files, field_90, 0x90);
extern Unk_24ba5a8_Files* Unk_24ba5a8;

// As Unk_f2a0d0_Stamps, whose pages these are.
struct Unk_f17130 {
    static const u32 kPage = 50;

    Unk_f17130();

    // A page, and what it was.
    void Clear(u32 page) {
        for (u32 i = 0; i < kPage; ++i) {
            field_0[page][i] = Unk_f2a0d0_Stamp();
            field_5dc0[page][i] = Unk_f2a0d0_Stamp();
        }
    }
    void ClearLast() {
        for (u32 i = 0; i < 2 * kPage; ++i)
            field_dac0[i] = Unk_f2a0d0_Stamp();
    }

    Unk_f2a0d0_Stamp field_0[3][kPage];
    Unk_f2a0d0_Stamp field_5dc0[3][kPage];
    Unk_f2a0d0_Stamp field_bb80[kPage];
    Unk_f2a0d0_Stamp field_dac0[2 * kPage];
    Unk_f2a0d0_Stamp field_11940;
    u32 field_119e0 = 0;
    u32 field_119e4 = 0;
    u32 field_119e8 = 8;
    u32 field_119ec = 0;
    Unk_1106200 field_119f0;
    u32 field_11a00 = 0;
};
PKMN_OFFSET_ASSERT(Unk_f17130, field_dac0, 0xdac0);
PKMN_OFFSET_ASSERT(Unk_f17130, field_11940, 0x11940);
PKMN_OFFSET_ASSERT(Unk_f17130, field_119f0, 0x119f0);
PKMN_SIZE_ASSERT(Unk_f17130, 0x11a08);

inline Unk_1106200_arg1 Unk_f17130_Rows(Unk_239a418_Ref2<Unk_f17130_Files> files) {
    return Unk_1106f30(files.m_ptr->field_b68->field_190, files.m_ptr->field_b68->field_180);
}

// 0x7100f17130
Unk_f17130::Unk_f17130() {
    for (u32 page = 0; page < 3; ++page)
        Clear(page);
    ClearLast();
    field_119f0 = Unk_f17130_Rows(Unk_24ba5a8->field_90);
}
