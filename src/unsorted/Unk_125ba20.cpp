// Scope: common
//
// The start of the camp's app (0x710125ba20).
#include "contents/common/app_start.h"

class Unk_2428850 : public Unk_23f4660 {};
class Unk_24293e8 : public Unk_23f4660 {};
class Unk_2428128 : public Unk_23f4660 {};
class Unk_2428680 : public Unk_23f4660 {};
class Unk_2429118 : public Unk_23f4660 {};
class Unk_2429218 : public Unk_23f4660 {};
class Unk_2427c48 : public Unk_23f4660 {};
class Unk_2427d58 : public Unk_23f4660 {};
class Unk_2428b48 : public Unk_23f4660 {};
class Unk_2428228 : public Unk_23f4660 {};
class Unk_2427e68 : public Unk_23f4660 {};

// The app's data.
class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    void Unk_SetField60(Unk_Ref ref) { field_60 = ref; }
    void Unk_SetField88(Unk_Ref ref) { field_88 = ref; }

    Unk_Ref field_60;
    void* field_68;
    u32 field_70;
    u8 _74[0x88 - 0x74];
    Unk_Ref field_88;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2427960, field_88, 0x88);

struct Unk_125ba20_Self : Unk_AppStart_App {
    Unk_Ref field_550;
    Unk_Ref field_558;
    alignas(8) u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_125ba20_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_125ba20_Self, field_560, 0x560);

// The camp's text files (0x7102427bb8).
extern const Unk_5cfad0_Literal Unk_2427bb8[5];

void Unk_125c370(void* app);
struct Unk_1179ed0;
bool Unk_1179ed0_getField59(const Unk_1179ed0* self);
struct Unk_1259c80_Self;
void Unk_1259c80(Unk_1259c80_Self* self);

inline Unk_2427960* Unk_125ba20_Data(Unk_AppStart_App* app) {
    Unk_2427960* data = Unk_AppData<Unk_2427960>(app);
    UNK_CHECK(data != nullptr);
    return data;
}

// 0x710125ba20
void Unk_125ba20(Unk_125ba20_Self* self) {
    Unk_e7c0f0(self, self->field_560, 0x1400000);
    static_cast<void>(Unk_Ref(self->field_2b8.m_ptr));
    Unk_78f150(self);
    Unk_125c370(self);
    Unk_794e80(self);
    Unk_78f240(self);
    for (u32 i = 0; i < 5; ++i)
        Unk_LoadMessages(self, Unk_2427bb8[i].Unk_5cfad0());
    Unk_AddView<Unk_23f6118>(self, "optionbar");
    Unk_AddView<Unk_2428850>(self, "menu");
    Unk_AddView<Unk_24293e8>(self, "toy");
    Unk_AddView<Unk_2428128>(self, "comm_player");
    Unk_AddView<Unk_2428680>(self, "matching_status");
    Unk_AddView<Unk_2429118>(self, "cooking_call");
    Unk_AddView<Unk_2429218>(self, "cooking_order");
    Unk_AddView<Unk_2427c48>(self, "system_msgwin");
    Unk_AddView<Unk_2427d58>(self, "talk_msgwin");
    Unk_AddView<Unk_2428b48>(self, "cooking_dining");
    Unk_AddView<Unk_2428228>(self, "cooking_result");
    if (Unk_1179ed0_getField59(reinterpret_cast<const Unk_1179ed0*>(self->field_558.m_ptr)))
        Unk_AddView<Unk_2427e68>(self, "notice");
    Unk_125ba20_Data(self)->Unk_SetField60(self->field_550);
    Unk_125ba20_Data(self)->Unk_SetField88(self->field_558);
    Unk_1259c80(reinterpret_cast<Unk_1259c80_Self*>(Unk_125ba20_Data(self)));
    Unk_125ba20_Data(self)->field_70 = 1;
}
