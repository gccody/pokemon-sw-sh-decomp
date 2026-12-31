// Scope: common
// Loads what the field's areas are placed with, once the archive of the places is in: the terrain's
// archive, the templates, the names of the areas and zones, and each area's own files. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_c6e010_Callable.h"

class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// An archive (vtable 0x71023f49c8; src/unsorted/Unk_c6cb00.cpp has it too).
class Unk_23f49c8 {
public:
    virtual void vf0();
    virtual void vf1();
    // Not virtual, as Unk_236d3d8's.
    ~Unk_23f49c8() {}

    u64 field_8 = 0;
    Unk_23c1480 field_10;
    u64 field_120 = 0;
    Unk_239a418_Ref<Unk_239a418> field_128;
    Unk_c6e010_Callable field_130;
};
PKMN_SIZE_ASSERT(Unk_23f49c8, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f49c8, field_120, 0x120);

struct Unk_e97ce0_Self;
void Unk_e97ce0(Unk_e97ce0_Self* self, const Unk_11069b0_String& path, void* heap);
// Keeps an archive among those of a number, and finds those.
struct Unk_c4f500_Self;
void Unk_c4f500(Unk_c4f500_Self* self, const Unk_23f49c8& entry, s32 index);
void* Unk_c50b30(void* self, s32 index);
void Unk_e8f950(Unk_236d3d8* self, const char* path, void* heap, void* archive);
void Unk_e97f10(Unk_236d3d8* self, const char* path, void* heap, void* archive);
struct Unk_e8fd90_Self;
void Unk_e8fd90(Unk_e8fd90_Self* self, void* heap, void* placements, void* terrains);

struct Unk_e97aa0_Areas {
    u8 _0[0x80];
    Unk_236d3d8 field_80;  // the templates
    u8 _190[0x550 - 0x190];
    Unk_236d3d8 field_550;  // the areas' names
    Unk_236d3d8 field_660;  // the zones'
};
PKMN_OFFSET_ASSERT(Unk_e97aa0_Areas, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e97aa0_Areas, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_e97aa0_Areas, field_660, 0x660);

// The function object, called with the archive of the places.
struct Unk_e97aa0_Self {
    Unk_e97aa0_Areas* field_0;
    void* field_8;              // the heap
    Unk_c4f500_Self* field_10;  // the archives
};

// 0x7100e97aa0
void Unk_e97aa0(Unk_e97aa0_Self* self, void* const& argument) {
    void* placements = argument;
    Unk_e97aa0_Areas* areas = self->field_0;
    {
        Unk_23f49c8 archive;
        Unk_e97ce0(reinterpret_cast<Unk_e97ce0_Self*>(&archive),
                   "bin/archive/field/resident/terrain.gfpak", self->field_8);
        Unk_c4f500(self->field_10, archive, 4);
    }
    void* terrains = Unk_c50b30(self->field_10, 4);
    Unk_e8f950(&areas->field_80, "bin/field/param/placement/template_data.bin", self->field_8,
               placements);
    Unk_e97f10(&areas->field_550, "bin/field/param/placement/table/AreaNameHashTable.tbl",
               self->field_8, placements);
    Unk_e97f10(&areas->field_660, "bin/field/param/placement/table/ZoneNameHashTable.tbl",
               self->field_8, placements);
    Unk_e8fd90(reinterpret_cast<Unk_e8fd90_Self*>(areas), self->field_8, placements, terrains);
}
