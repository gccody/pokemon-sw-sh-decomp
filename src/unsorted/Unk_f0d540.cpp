// Scope: common
//
// The start of the app that shows a Pokemon's level going up (0x7100f0d540). Placeholder names:
// rename once the classes are known.
#include "contents/common/app_start.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_ea3d20;
struct Unk_ea5dd0;
struct Unk_f0ed80;
struct Unk_f0ed80_arg1;
struct Unk_f0ed90;
struct Unk_f0ed90_arg1;
#pragma GCC visibility push(hidden)
void Unk_f0ed40(void*, void*);
void Unk_f0ed70_update();
void Unk_f0ed80_set(const Unk_f0ed80*, Unk_f0ed80_arg1*);
void Unk_f0ed90_set(const Unk_f0ed90*, Unk_f0ed90_arg1*);
#pragma GCC visibility pop

class Unk_23fb3d0 : public Unk_23f4660 {};
class Unk_23f67a0 : public Unk_23f4660 {};

struct Unk_f0d540_Params {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x4];
    bool field_50;
};
struct Unk_f0d540_Args {
    u8 _0[0x169];
    bool field_169;
};
struct Unk_f0d540_Self : Unk_AppStart_App {
    u8 _550[0x8];
    u8 field_558[0x708 - 0x558];
    Unk_f0d540_Args* field_708;
    Unk_f0d540_Params* field_710;
    u8 _718[0x8];
    bool field_720;
};
PKMN_OFFSET_ASSERT(Unk_f0d540_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_f0d540_Self, field_708, 0x708);

void Unk_f0d8d0(void* app);
Unk_23f4660_Name Unk_c46830(const char* const& path);
u64 Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
class Unk_c6e010_Callable;  // the same class
void Unk_ea5df0(u64 self, u32 kind, Unk_c6e010_Callable* callable);
void Unk_ea5dd0_call(const Unk_ea5dd0* self, u32 kind);
inline void Unk_ea5df0_Pass(u64 self, u32 kind, Unk_add740_Callable callable) {
    Unk_ea5df0(self, kind, reinterpret_cast<Unk_c6e010_Callable*>(&callable));
}
extern Unk_ea3d20* Unk_24ba608;
static const char* const Unk_23fb280 = "bin/font/bmp/font_fs_42_00.bffnt";

// 0x7100f0d540
void Unk_f0d540(void* a0) {
    Unk_f0d540_Self* self = static_cast<Unk_f0d540_Self*>(a0);
    Unk_e7c0f0(self, self->field_558, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_f0d8d0(self);
    Unk_LoadFont(self, Unk_c46830(Unk_23fb280), "font_fs_42_00.bffnt");
    Unk_LoadMessages(self, "common/level_up.dat");
    Unk_AddView<Unk_23fb3d0>(self, "View_Top");
    switch (self->field_710->field_48) {
        case 1:
            Unk_AddView<Unk_23f6218>(self, "MessageView");
            break;
        case 0:
            Unk_AddView<Unk_23f67a0>(self, "MessageView");
            break;
    }
    if (self->field_710->field_50 && !self->field_708->field_169) {
        self->field_720 = true;
        Unk_add740_Callable shown;
        shown.Unk_Take(self, Unk_f0ed40, Unk_f0ed70_update, Unk_f0ed80_set, Unk_f0ed90_set);
        u64 events = Unk_ea3d20_getField160Ptr(Unk_24ba608);
        Unk_ea5df0_Pass(events, 3, shown);
        Unk_ea5dd0_call(reinterpret_cast<const Unk_ea5dd0*>(events), 3);
    }
}
