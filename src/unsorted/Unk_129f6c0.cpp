// Scope: common
//
// The start of the app where the Pokemon at work are looked after (0x710129f6c0). Placeholder
// names: rename once the classes are known.
#include "contents/common/app_start.h"
#include "unsorted/Unk_eb19e0.h"

class Unk_242bf88 : public Unk_23f4660 {};
class Unk_242c3e8 : public Unk_23f4660 {};
class Unk_242c500 : public Unk_23f4660 {};
class Unk_242c1b8 : public Unk_23f4660 {};
class Unk_242c0a0 : public Unk_23f4660 {};
class Unk_242c2d0 : public Unk_23f4660 {};

#pragma GCC visibility push(hidden)
void Unk_12a2790(void*, void*);
void Unk_12a2850_update();
void Unk_12a2860_update();
void Unk_12a2870_update();
#pragma GCC visibility pop

void* Unk_12a0ed0(void* made, void* allocator);
struct Unk_129f6c0_New {
    Unk_239a418* Unk_Create(void* allocator) {
        return static_cast<Unk_239a418*>(Unk_12a0ed0(this, allocator));
    }
};
void Unk_14db790(void* a0, u32 a1, bool a2);
void Unk_129fd50(void* app);
void Unk_ebb020(void* view, u64 label);

struct Unk_129f6c0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x710 - 0x550];
    Unk_239a418_Ref<Unk_239a418> field_710;
    Unk_23f64b0* field_718;
    Unk_23f3840* field_720;
};
PKMN_OFFSET_ASSERT(Unk_129f6c0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_129f6c0_Self, field_710, 0x710);

static const Unk_5cfad0_Literal Unk_242b6c0("common/pw.dat");
static const Unk_5cfad0_Literal Unk_242b6d8("common/pw_worklist.dat");

// 0x710129f6c0
void Unk_129f6c0(void* a0) {
    Unk_129f6c0_Self* self = static_cast<Unk_129f6c0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x1400000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_129fd50(self);
    Unk_LoadMessages(self, Unk_242b6c0.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_242b6d8.Unk_5cfad0());
    self->field_710 = Unk_239a418_Ref<Unk_239a418>(Unk_129f6c0_New().Unk_Create(self->field_8));
    Unk_14db790(self->field_710.m_ptr, 1, false);
    Unk_AddView<Unk_242bf88>(self, "ViewBg");
    Unk_AddView<Unk_242c3e8>(self, "ViewTitle");
    Unk_AddView<Unk_242c500>(self, "ViewTop");
    Unk_AddView<Unk_242c1b8>(self, "ViewCounter");
    Unk_AddView<Unk_242c0a0>(self, "ViewCheck");
    Unk_AddView<Unk_242c2d0>(self, "ViewResult");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    Unk_239a418_Ref<Unk_23f6118> options = Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_e806b0(options.m_ptr, false, true);
    self->field_718 = Unk_AddView<Unk_23f64b0>(self, "ViewTips").Get();
    Unk_ebb020(self->field_718, 0x8c153b997377ba6f);
    Unk_eb19e0_Nodes* nodes = Unk_24ba5a8->field_80;
    Unk_eb19e0_Test test;
    test.Unk_Take(Unk_12a2790, Unk_12a2850_update, Unk_12a2860_update, Unk_12a2870_update);
    self->field_720 =
        Unk_NodeAs<Unk_23f3840>(Unk_239a418_Ref<Unk_eb19e0_Nodes>(nodes).m_ptr->Unk_eb19e0(test));
}
