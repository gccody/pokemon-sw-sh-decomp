// Scope: common
//
// Requests the configuration file that goes with a model's: the same name with its own extension
// (0x71012f4a60). Placeholder names: rename once the classes are known.
#include <string.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_5e20.h"

Unk_23f4660_Name Unk_793480(void* path);
Unk_d0c0_String Unk_12f4d70(const char* a, const char* b);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

struct Unk_12f4a60_Self {
    u8 _0[0x160];
    Unk_5dd790_Holder field_160;
    u8 _270[0x10];
    Unk_5dd790_Holder field_280;
};
PKMN_OFFSET_ASSERT(Unk_12f4a60_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_12f4a60_Self, field_280, 0x280);

struct Unk_12f6220;
struct Unk_12f6950;
struct Unk_12f6950_arg1;
struct Unk_12f6960;
struct Unk_12f6960_arg1;
#pragma GCC visibility push(hidden)
void Unk_12f6220_call(const Unk_12f6220* self);
void Unk_12f6230_update();
void Unk_12f6950_set(const Unk_12f6950* self, Unk_12f6950_arg1* value);
void Unk_12f6960_set(const Unk_12f6960* self, Unk_12f6960_arg1* value);
#pragma GCC visibility pop

// 0x71012f4a60
void Unk_12f4a60(Unk_12f4a60_Self* self, const Unk_5cfaf0_Name* model, void* heap) {
    const char* path = model->field_8;
    const char* dot = strrchr(path, '.');
    if (!dot)
        return;
    char stem[0x100] = {};
    strncpy(stem, path, dot - path);

    const Unk_23f4660_Name name = Unk_793480(Unk_AddressOf(Unk_12f4d70(stem, ".gfbgpokecfg")));
    const Unk_5dd790_File* archive = Unk_5dd790_FileOf(self->field_280);
    if (!archive || !archive->field_170)
        return;
    Unk_5e3870 list(const_cast<Unk_5dd790_File*>(archive),
                    static_cast<const u8*>(archive->field_190));
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(self->field_160);
    if (file && file->field_170) {
        Unk_5e2bc0(self->field_160.field_8.m_ptr, &self->field_160);
        self->field_160.field_8.Reset();
    }
    self->field_160.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(
        self, Unk_12f6220_call, Unk_12f6230_update, Unk_12f6950_set, Unk_12f6960_set));
    Unk_5dd790_Request(self->field_160, name, heap, &list);
}
