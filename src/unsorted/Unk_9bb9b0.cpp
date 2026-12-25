// Scope: common
//
// Loads a move effect's particles once the archive they're in is there (0x71009bb9b0). Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

class Unk_23a1db8;

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

// A parameter that nothing sets: an empty class.
struct Unk_9bad50_Tag {};
// The path of an effect's particles.
Unk_23f4660_Name Unk_9bad50(Unk_9bad50_Tag tag, u16 effect);

struct Unk_9b9ef0_Item {
    Unk_5dd790_Holder field_0;
    Unk_5dd790_Holder field_110;
    u8 _220[0x8];
    u32 field_228;
    u16 field_22c;
};
PKMN_OFFSET_ASSERT(Unk_9b9ef0_Item, field_22c, 0x22c);
PKMN_SIZE_ASSERT(Unk_9b9ef0_Item, 0x230);

struct Unk_9b9ef0_Self {
    u8 _0[0x20];
    Unk_9b9ef0_Item field_20[5];
};

// What the callable that Unk_9b9ef0 sets captures.
struct Unk_9bb9b0_Captures {
    Unk_9b9ef0_Self* field_0;
    void* field_8;
    s32 field_10;
};

// As Unk_5dd790_Load (src/unsorted/Unk_5dd790.h), with the holder looked up each time.
static void Unk_Load(Unk_9b9ef0_Self* self,
                     s64 index,
                     const Unk_23f4660_Name& name,
                     void* heap,
                     void* archive) {
    self->field_20[index].field_0.field_8 =
        Unk_239a528_LoadNamed<Unk_23a1db8>(Unk_24ba738, 0, name, 0, heap, archive);
    Unk_239a418_Ref<Unk_5dd790_File> file(
        static_cast<Unk_5dd790_File*>(self->field_20[index].field_0.field_8.m_ptr));
    if (file.m_ptr) {
        if (self->field_20[index].field_0.field_10.field_0 ||
            self->field_20[index].field_0.field_90.field_0)
            Unk_5e2930(file.m_ptr, self->field_20 + index, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// 0x71009bb9b0
void Unk_9bb9b0(Unk_9bb9b0_Captures* captures) {
    Unk_9b9ef0_Self* self = captures->field_0;
    Unk_239a418* object = self->field_20[captures->field_10].field_110.field_8.m_ptr;
    Unk_5e3870 list(object,
                    static_cast<const u8*>(static_cast<Unk_5dd790_File*>(object)->field_190));
    Unk_Load(self, captures->field_10,
             Unk_9bad50(Unk_9bad50_Tag(), self->field_20[captures->field_10].field_22c),
             captures->field_8, &list);
}
