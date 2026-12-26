// Scope: common
//
// The start of the ending's staff list (0x71014249d0).
#include "contents/common/app_start.h"
#include "unsorted/registry/Unk_236d0b8.h"

class Unk_2439b60 : public Unk_23f4660 {};
class Unk_2439d60 : public Unk_23f4660 {};
class Unk_2439c60 : public Unk_23f4660 {};
static const Unk_5cfad0_Literal Unk_2439b10("common/staff_list.dat");
u32 Unk_130b1d0_get();

struct Unk_1424ce0_Data {
    u8 _0[0x60];
    Unk_239f910* field_60;
    u8 _68[0xb8 - 0x68];
    Unk_239f910_Base* field_b8;
    u8 field_c0[8];
};
PKMN_OFFSET_ASSERT(Unk_1424ce0_Data, field_b8, 0xb8);
Unk_1424ce0_Data* Unk_1424ce0(void* app);
void Unk_1426aa0(void* a0);
struct Unk_27f0828_Data {
    u64 field_0;
    Unk_7be720_Entry m_entries[1];
};
extern Unk_27f0828_Data* Unk_27f0828;

struct Unk_14249d0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_239f910_Base* field_700;
    Unk_239a418_Ref<Unk_ee49b0_Place> field_708;
};
PKMN_OFFSET_ASSERT(Unk_14249d0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_14249d0_Self, field_700, 0x700);

// 0x71014249d0
void Unk_14249d0(Unk_14249d0_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x1400000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    u32 language = Unk_130b1d0_get();
    Unk_LoadMessages(self, Unk_2439b10.Unk_5cfad0(), language != 0);
    Unk_1424ce0_Data* data = Unk_1424ce0(self);
    Unk_239f910_Base* heap = self->field_700;
    data->field_60 = Unk_14249d0_Make(Unk_27f0828->m_entries[0], 0x5000000, heap);
    data->field_b8 = heap;
    Unk_1426aa0(data->field_c0);
    self->field_708 = Unk_ee49b0(self->field_8, false);
    self->field_708.m_ptr->field_140 = 0x41;
    Unk_AddView<Unk_2439b60>(self, Unk_239a418_Ref2<Unk_239a418>(self->field_708.m_ptr),
                             "ViewBackground");
    Unk_AddView<Unk_2439d60>(self, "ViewCredits");
    Unk_AddView<Unk_2439c60>(self, "ViewTheEnd");
}
