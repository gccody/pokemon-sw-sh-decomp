// Scope: common
//
// Requests the files of one of the field's light presets (src/unsorted/Unk_c54b90.cpp): three
// ambient lights and three directional ones, the effects, the fog and the materials' colours.
// Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_5e20.h"

class Unk_c13bd0_File;
class Unk_c5f070_File;
class Unk_c5f970_File;

Unk_23f4660_Name Unk_793480(void* path);
// Joined strings.
Unk_d0c0_String Unk_c5af60(void* a0, void* a1, void* a2, void* a3, void* a4);
Unk_d0c0_String Unk_c5b060(void* a0, void* a1, void* a2);
Unk_d0c0_String Unk_c5b100(void* a0, void* a1, void* a2);
void* Unk_c50b30(void* self, s32 index);
extern void* Unk_27e06a0;

struct Unk_c54b90_Item {
    Unk_5dd790_Holder field_0[3];    // "_amb"
    Unk_5dd790_Holder field_330[3];  // "_dir"
    Unk_5dd790_Holder field_660;     // ".gfbpfx"
    Unk_5dd790_Holder field_770[7];
    Unk_5dd790_Holder field_ee0;  // ".gfbfog"
};
PKMN_SIZE_ASSERT(Unk_c54b90_Item, 0xff0);
PKMN_OFFSET_ASSERT(Unk_c54b90_Item, field_ee0, 0xee0);

namespace {

const char* const kMaterials[7] = {
    "_bg.gfbmad",          "_chara.gfbmad",      "_chara_g.gfbmad", "_skydome.gfbmad",
    "_cloud_dense.gfbmad", "_cloud_thin.gfbmad", "_cloud_g.gfbmad",
};

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<void*>(static_cast<const void*>(&object));
}

inline Unk_d0c0_String Unk_Join(const char* a,
                                const char* const& b,
                                const char* c,
                                const char* d,
                                const char* e) {
    return Unk_c5af60(const_cast<char*>(a), Unk_AddressOf(b), const_cast<char*>(c),
                      const_cast<char*>(d), const_cast<char*>(e));
}
inline Unk_d0c0_String Unk_Join(const char* a, const Unk_5e20_Name& b, const char* c) {
    return Unk_c5b060(const_cast<char*>(a), Unk_AddressOf(b), const_cast<char*>(c));
}
inline Unk_d0c0_String Unk_Join(const char* a, const char* const& b, const char* const& c) {
    return Unk_c5b100(const_cast<char*>(a), Unk_AddressOf(b), Unk_AddressOf(c));
}

inline const char* Unk_Chars(const Unk_5e20_Name& name) {
    return name.field_8;
}

}  // namespace

// 0x7100c54db0
void Unk_c54db0(u64 a0, const Unk_5e20_Name& name, Unk_c54b90_Item* item) {
    void* heap = reinterpret_cast<void*>(a0);
    void* files = Unk_c50b30(Unk_27e06a0, 1);
    char number[8] = {};
    for (u32 i = 0; i != 3; ++i) {
        snprintf(number, sizeof(number), "%02d", i);
        {
            const Unk_23f4660_Name path = Unk_793480(Unk_AddressOf(Unk_Join(
                "bin/field/draw_env/lightpreset/", Unk_Chars(name), "_amb", number, ".gfblt")));
            Unk_5dd790_Request<Unk_c13bd0_File>(item->field_0[i], path, heap, files);
        }
        {
            const Unk_23f4660_Name path = Unk_793480(Unk_AddressOf(Unk_Join(
                "bin/field/draw_env/lightpreset/", Unk_Chars(name), "_dir", number, ".gfblt")));
            Unk_5dd790_Request<Unk_c13bd0_File>(item->field_330[i], path, heap, files);
        }
    }
    Unk_5dd790_Request<Unk_c5f070_File>(
        item->field_660,
        Unk_793480(Unk_AddressOf(Unk_Join("bin/field/draw_env/lightpreset/", name, ".gfbpfx"))),
        heap, files);
    Unk_5dd790_Request<Unk_c5f970_File>(
        item->field_ee0,
        Unk_793480(Unk_AddressOf(Unk_Join("bin/field/draw_env/lightpreset/", name, ".gfbfog"))),
        heap, files);
    for (u32 i = 0; i != 7; ++i) {
        Unk_5dd790_Request(item->field_770[i],
                           Unk_793480(Unk_AddressOf(Unk_Join("bin/field/draw_env/lightpreset/",
                                                             Unk_Chars(name), kMaterials[i]))),
                           heap, files);
    }
}
