// Scope: common
// Loading one species' file of a table into the object that keeps it: the evolutions (evo_%03d.bin)
// and the moves learnt. Placeholder names: rename once the classes are known.
#include <types.h>

#include <nn/os.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

struct Unk_76a5c0_Result {
    u8 _0[0x290];
    void* field_290;  // the heap
};
Unk_76a5c0_Result* Unk_76a5c0_get();

// The files' names, by number.
Unk_23f4660_Name Unk_76cdf0(u32 number);
Unk_23f4660_Name Unk_76ceb0(u32 number);
Unk_23f4660_Name Unk_76cf70(u32 number);

// The number of a species' form.
u32 Unk_76c560(u32 species, u16 form);

// Copies the file's one record, if there is any.
template <class T>
inline void Unk_76d9c0_Read(T& record, const Unk_236d618& file) {
    const s64 size = Unk_5dd790_FileOf(file)->field_180;
    if (size < 0)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (size == 0)
        return;
    record = *static_cast<const T*>(Unk_5dd790_FileOf(file)->field_190);
}

struct Unk_76d9c0_Table {
    u64 field_0[9];
};
PKMN_SIZE_ASSERT(Unk_76d9c0_Table, 0x48);

struct Unk_76d9c0_Self {
    u8 _0[0x8];
    u32 field_8;
    u16 field_c;
    Unk_76d9c0_Table* field_10;
};
PKMN_OFFSET_ASSERT(Unk_76d9c0_Self, field_10, 0x10);

struct Unk_76e570_Table {
    u32 field_0[0x65];
};
PKMN_SIZE_ASSERT(Unk_76e570_Table, 0x194);

struct Unk_76e570_Self {
    u8 _0[0x8];
    u32 field_8;
    Unk_76e570_Table field_c;
};
PKMN_OFFSET_ASSERT(Unk_76e570_Self, field_c, 0xc);

struct Unk_782a20_Table {
    u16 field_0[0x21];
};
PKMN_SIZE_ASSERT(Unk_782a20_Table, 0x42);

// 0x710076d9c0
void Unk_76d9c0(void* a0, u32 species, u32 a2) {
    Unk_76d9c0_Self* self = static_cast<Unk_76d9c0_Self*>(a0);
    const u16 form = a2;
    if (self->field_8 == species && self->field_c == form)
        return;
    Unk_23f4660_Name name = Unk_76cf70(Unk_76c560(species, form));
    Unk_236d618 file{};
    Unk_5dd790_Load(file, name, Unk_76a5c0_get()->field_290);
    Unk_76d9c0_Read(*self->field_10, file);
    self->field_8 = species;
    self->field_c = form;
}

// 0x710076e570
void Unk_76e570(void* a0, u32 number) {
    Unk_76e570_Self* self = static_cast<Unk_76e570_Self*>(a0);
    if (self->field_8 == number)
        return;
    Unk_23f4660_Name name = Unk_76cdf0(number);
    Unk_236d618 file{};
    Unk_5dd790_Load(file, name, Unk_76a5c0_get()->field_290);
    Unk_76d9c0_Read(self->field_c, file);
    self->field_8 = number;
}

// 0x7100782a20
void Unk_782a20(void* a0, u32 number) {
    Unk_782a20_Table* self = static_cast<Unk_782a20_Table*>(a0);
    Unk_23f4660_Name name = Unk_76ceb0(number);
    Unk_236d618 file{};
    Unk_5dd790_Load(file, name, Unk_76a5c0_get()->field_290);
    Unk_76d9c0_Read(*self, file);
}
