// Scope: common
//
// Loads what a path names into a holder, and waits for it (0x7100e8f950); an archive's, whose list
// is kept too (0x7100e97ce0). Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_c49fc0_Path.h"

class Unk_239a660;
struct Unk_239a360_Weak;

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
bool Unk_5e3aa0(const Unk_239a360_Weak* weak);

struct Unk_e97ce0_Self {
    void* field_0;
    void* field_8;
    Unk_5dd790_Holder field_10;
    Unk_5e3870 field_120;
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_e97ce0_Self, field_120, 0x120);

// The callable's functions: lists the archive once it's loaded.
void Unk_e92870(void* storage);
void Unk_e92910_update();
struct Unk_e92920;
struct Unk_e92920_arg1;
void Unk_e92920_set(const Unk_e92920* from, Unk_e92920_arg1* to);
struct Unk_e92930;
struct Unk_e92930_arg1;
void Unk_e92930_set(const Unk_e92930* from, Unk_e92930_arg1* to);

// 0x7100e8f5d0
void Unk_e8f5d0(Unk_e97ce0_Self* self, const Unk_11069b0_String& path, void* heap) {
    self->field_8 = heap;
    Unk_5dd790_Request(self->field_10, Unk_c49fc0_Path(path).Name(), heap);
    if (!self->field_130)
        self->field_10.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(
            self, Unk_e92870, Unk_e92910_update, Unk_e92920_set, Unk_e92930_set));
}

// 0x7100e8f950
void Unk_e8f950(Unk_236d3d8* self, const char* path, void* heap, void* archive) {
    if (archive)
        Unk_5dd790_Load(*self, Unk_c49fc0_Path(path).Name(), heap, archive);
    else
        Unk_5dd790_Load(*self, Unk_c49fc0_Path(path).Name(), heap);
}

// 0x7100e97ce0
// NON_MATCHING: the original makes the list's address once for the test and again for the store;
// here one register keeps it.
void Unk_e97ce0(Unk_e97ce0_Self* self, const Unk_11069b0_String& path, void* heap) {
    self->field_8 = heap;
    Unk_5dd790_Load(self->field_10, Unk_c49fc0_Path(path).Name(), heap);
    if (!self->field_130 &&
        !Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(&self->field_120))) {
        Unk_239a418* object = self->field_10.field_8.m_ptr;
        const Unk_5dd790_File* file = static_cast<const Unk_5dd790_File*>(object);
        if (file && file->field_170) {
            const Unk_5e3870 list(object, static_cast<const u8*>(file->field_190));
            self->field_120.field_0 = list.field_0;
            self->field_120.field_8 = list.field_8;
        }
    }
}

// 0x7100e97f10
void Unk_e97f10(Unk_236d3d8* self, const char* path, void* heap, void* archive) {
    if (archive)
        Unk_5dd790_Load<Unk_239a660>(*self, Unk_c49fc0_Path(path).Name(), heap, archive);
    else
        Unk_5dd790_Load<Unk_239a660>(*self, Unk_c49fc0_Path(path).Name(), heap);
}
