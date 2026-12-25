// Scope: common
//
// Loads the models of a move's effect from its archive, then lets go of the archive
// (0x7100969f90). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_96a5a0_File;
Unk_23f4660_Name Unk_956000(const char* path);
Unk_23f4660_Name Unk_96a3a0(const char* path);

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

struct Unk_969f90_Owner {
    u8 _0[0x6f0];
    Unk_5dd790_Holder field_6f0;
    u8 _800[0x10];
    Unk_5dd790_Holder field_810;
    u8 _920[0xbb0];
    Unk_5dd790_Holder field_14d0;
};
PKMN_OFFSET_ASSERT(Unk_969f90_Owner, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_969f90_Owner, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_969f90_Owner, field_14d0, 0x14d0);

struct Unk_969f90_Self {
    Unk_969f90_Owner* field_0;
    void* field_8;
};

struct Unk_96a580;
struct Unk_96a580_arg1;
struct Unk_96a590;
struct Unk_96a590_arg1;
#pragma GCC visibility push(hidden)
void Unk_96a4d0(void* storage);
void Unk_96a570_update();
void Unk_96a580_set(const Unk_96a580* from, Unk_96a580_arg1* to);
void Unk_96a590_set(const Unk_96a590* from, Unk_96a590_arg1* to);
#pragma GCC visibility pop

// As Unk_5dd790_Holder::Unk_SetLoaded, with the storage's address kept.
inline void Unk_969f90_SetLoaded(Unk_5dd790_Holder& holder, const Unk_add740_Callable& callable) {
    holder.field_10.Unk_Replace(holder.field_10.field_0.field_8, callable);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr)
        Unk_5e2930(file.m_ptr, &holder, true);
}

// Takes over the other name.
inline void Unk_Assign(Unk_23f4660_Name& to, Unk_23f4660_Name&& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    to.field_20 = from.field_20;
    from.field_20 = nullptr;
    to.field_28 = from.field_28;
    if (to.field_18) {
        Unk_23f4660_Name::Release(to.field_0);
        Unk_239a418* object = from.field_0;
        from.field_0 = nullptr;
        to.field_0 = object;
    } else {
        to.field_0 = from.field_0;
    }
}

// 0x7100969f90
void Unk_969f90(Unk_969f90_Self* self) {
    Unk_969f90_Owner* owner = self->field_0;
    const Unk_5dd790_File* archive = Unk_5dd790_FileOf(owner->field_14d0);
    Unk_5e3870 list(const_cast<Unk_5dd790_File*>(archive),
                    static_cast<const u8*>(archive->field_190));
    Unk_969f90_SetLoaded(owner->field_6f0,
                         Unk_add740_Callable::Unk_Of(owner, Unk_96a4d0, Unk_96a570_update,
                                                     Unk_96a580_set, Unk_96a590_set));
    Unk_23f4660_Name name = Unk_956000("bin/battle/waza/model/PG_BgFadeMask/PG_BgFadeMask.gfbmdl");
    Unk_5dd790_Load<Unk_96a5a0_File>(owner->field_6f0, name, self->field_8, &list);
    Unk_Assign(name, Unk_96a3a0("bin/battle/waza/model/digda_rock/digda_rock.gfbmdl"));
    Unk_5dd790_Load<Unk_96a5a0_File>(owner->field_810, name, self->field_8, &list);
    if (owner->field_14d0.field_8.m_ptr)
        Unk_5e2bc0(owner->field_14d0.field_8.m_ptr, &owner->field_14d0);
    owner->field_14d0.field_8.Reset();
}
