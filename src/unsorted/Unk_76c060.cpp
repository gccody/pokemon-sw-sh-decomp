// Scope: common
// The personal data of a species' form: which record it is, and a copy of it. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include <cstring>

struct Unk_1f0c0e8_Entry {
    u16 field_0;
    u16 field_2;
};
extern const Unk_1f0c0e8_Entry Unk_1f0c0e8[] __attribute__((visibility("hidden")));

// 0x710076c060: what the first seven numbers stand for, the others as they are.
u16 Unk_76c060(u16 a0) {
    u16 past = a0 - 7;
    if (past < 7)
        return a0;
    for (u32 i = 0; i < 7; i++) {
        if (i == a0)
            return Unk_1f0c0e8[i].field_2;
    }
    return a0;
}

// A record: the first of the forms' own records and the number of forms.
struct Unk_2779d40_Record {
    u8 _0[0x1e];
    u16 field_1e;
    u8 field_20;
    u8 field_21_0 : 6;
    u8 field_21_6 : 1;
    u8 field_21_7 : 1;
    u8 _22[0x86];
};
PKMN_OFFSET_ASSERT(Unk_2779d40_Record, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_2779d40_Record, 0xa8);

extern Unk_2779d40_Record* Unk_2779d40;

// Whether the species has no record: past the last one, or one of the two after it.
inline bool Unk_76c560_IsExtra(u32 species) {
    return species == 0x37b || species == 0x37c;
}
inline bool Unk_76c560_HasForm(u32 first, u32 count, u32 form) {
    return first != 0 && count > form;
}

// The number of a form's record.
inline u32 Unk_76c560_Index(u32 species, u16 form) {
    if (Unk_76c560_IsExtra(species) || static_cast<s32>(species) > 0x37a)
        return 0;
    if (form != 0 && Unk_2779d40[species].field_21_6) {
        const Unk_2779d40_Record& record = Unk_2779d40[species];
        if (Unk_76c560_HasForm(record.field_1e, record.field_20, form))
            return record.field_1e + form - 1;
    }
    return species;
}

struct Unk_76c4a0_Self {
    u8 _0[8];
    u32 field_8;
    u16 field_c;
    u8 _e[2];
    Unk_2779d40_Record field_10;
};
PKMN_OFFSET_ASSERT(Unk_76c4a0_Self, field_10, 0x10);

// NON_MATCHING: the species is copied to the result after the two compares, not before them.
// 0x710076c4a0
void Unk_76c4a0(void* a0, u32 a1, u16 a2) {
    Unk_76c4a0_Self* self = static_cast<Unk_76c4a0_Self*>(a0);
    u32 index = Unk_76c560_Index(a1, a2);
    std::memcpy(&self->field_10, &Unk_2779d40[index], sizeof(self->field_10));
    self->field_8 = a1;
    self->field_c = a2;
}

// NON_MATCHING: as Unk_76c4a0.
// 0x710076c560
u32 Unk_76c560(u32 a0, u16 a1) {
    return Unk_76c560_Index(a0, a1);
}
