// Scope: common
// Fills two views' menus: the entries' names and what each one does. Two
// entries are always there, two more depend on the menu and the last one
// closes it. Placeholder names: rename and move once the owning classes are
// known.
#include <types.h>

struct Unk_e807f0;
bool Unk_7a1ae0(void* menu);
bool Unk_7a1af0(void* menu);
void Unk_7a2550(void* menu, void* names, u32 arg2);
void Unk_7a27c0(void* menu, u32 count);
void Unk_7a28c0(void* menu, u32 last);
void Unk_e807f0_call(Unk_e807f0* self, bool arg1);

struct Unk_124c100_Self {
    void Unk_Add(u64* names, u32& count, u64 name, u32 kind) {
        names[count] = name;
        field_7c[count] = kind;
        ++count;
    }

    u8 _0[0x7c];
    u32 field_7c[7];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_124c100_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_124c100_Self, field_98, 0x98);

struct Unk_124d760_Self {
    void Unk_Add(u64* names, u32& count, u64 name, u32 kind) {
        names[count] = name;
        field_574[count] = kind;
        ++count;
    }

    u8 _0[0x78];
    void* field_78;
    u8 _80[0x574 - 0x80];
    u32 field_574[7];
};
PKMN_OFFSET_ASSERT(Unk_124d760_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124d760_Self, field_574, 0x574);

// 0x710124c100
void Unk_124c100(void* a0) {
    Unk_124c100_Self* self = static_cast<Unk_124c100_Self*>(a0);
    // two names' hashes; the others are empty names
    u64 names[7] = {0x5d35bed8a373d9b2, 0x5d35bfd8a373db65, 0xcbf29ce484222645, 0xcbf29ce484222645,
                    0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645};
    u32 count = 2;
    self->field_7c[0] = 2;
    self->field_7c[1] = 3;
    if (Unk_7a1ae0(self->field_98))
        self->Unk_Add(names, count, 0x5d35bcd8a373d64c, 4);
    if (Unk_7a1af0(self->field_98))
        self->Unk_Add(names, count, 0x5d35bad8a373d2e6, 5);
    self->Unk_Add(names, count, 0x5d35bbd8a373d499, 7);
    Unk_7a2550(self->field_98, names, 0);
    Unk_7a27c0(self->field_98, count);
    Unk_7a28c0(self->field_98, count - 1);
}

// 0x710124d760
void Unk_124d760(void* a0) {
    Unk_124d760_Self* self = static_cast<Unk_124d760_Self*>(a0);
    // two names' hashes; the others are empty names
    u64 names[7] = {0x5d35bed8a373d9b2, 0x5d35bfd8a373db65, 0xcbf29ce484222645, 0xcbf29ce484222645,
                    0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645};
    u32 count = 2;
    self->field_574[0] = 2;
    self->field_574[1] = 3;
    if (Unk_7a1ae0(self->field_78))
        self->Unk_Add(names, count, 0x5d35bcd8a373d64c, 4);
    if (Unk_7a1af0(self->field_78))
        self->Unk_Add(names, count, 0x5d35bad8a373d2e6, 5);
    self->Unk_Add(names, count, 0x5d35bbd8a373d499, 7);
    Unk_7a2550(self->field_78, names, 0);
    Unk_7a27c0(self->field_78, count);
    Unk_7a28c0(self->field_78, count - 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
}
