// Scope: common
//
// The start of the field menu's app (0x7100e5e490).
#include "contents/common/app_start.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23f2b90 : public Unk_23f4660 {
public:
    void Unk_SetField5d0(void* value) { field_5d0 = value; }

    void* field_5d0;
};
class Unk_23f2cf0 : public Unk_23f4660 {};

struct Unk_e5e490_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<3> field_550;
    void* field_740;
    void* field_748;
    Unk_236d3d8 field_750;
    Unk_236d3d8 field_860;
};
PKMN_OFFSET_ASSERT(Unk_e5e490_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_e5e490_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_e5e490_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_e5e490_Self, field_860, 0x860);

Unk_239f910* Unk_e60b10(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
void Unk_e5eb00(void* app);
Unk_23f4660_Name Unk_9bafd0(const char* path);
Unk_23f4660_Name Unk_96dd80(const char* path);

struct Unk_24ba668_Object {
    u8 _0[0xc0];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Object, field_c0, 0xc0);
struct Unk_104e040;
extern Unk_24ba668_Object* Unk_24ba668;
extern Unk_104e040* Unk_24ba598;
void Unk_ffa7d0(void* self);
bool Unk_105c390(u64 self);
void Unk_104e040_set(Unk_104e040* self);

// 0x7100e5e490
void Unk_e5e490(Unk_e5e490_Self* self) {
    Unk_e7c0f0(self, &self->field_550, 0x1e00000);
    Unk_239f910* heap = self->field_550.Unk_Add(1, 0x100000, Unk_e60b10);
    self->field_550.Unk_Add(2, 0x100000, Unk_e60b10);
    Unk_e5eb00(self);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_239a418_Ref<Unk_23f2b90> view = Unk_AddView<Unk_23f2b90>(self, "FieldMenuView");
    view.m_ptr->Unk_SetField5d0(self->field_740);
    Unk_AddViewFor<Unk_23f2cf0>(self, view.m_ptr, "FieldMenuRotomView");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_LoadMessages(self, "common/xmenu.dat");
    Unk_LoadMessages(self, "common/xmenu_timeline.dat");
    Unk_LoadMessages(self, "common/townmap_target.dat");
    Unk_5dd790_Request(self->field_750,
                       Unk_9bafd0("bin/appli/xmenu/data_table/xmenu_timeline.prmb"), heap);
    Unk_5dd790_Request(self->field_860,
                       Unk_96dd80("bin/appli/townmap/bin/map_destination_data.prmb"), heap);
    if (Unk_24ba668->field_c0 != nullptr)
        Unk_ffa7d0(Unk_24ba668->field_c0);
    if (!Unk_105c390(reinterpret_cast<u64>(Unk_24ba668)))
        Unk_104e040_set(Unk_24ba598);
}
