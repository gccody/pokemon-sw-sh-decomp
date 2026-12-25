// Scope: common
//
// The start of the player's trainer license (0x7101455520).
#include "contents/trainer_license/Unk_1482b30.h"

struct Unk_14cc8d0;
void Unk_14cc8d0_call(const Unk_14cc8d0*);

class Unk_243cee0 : public Unk_23f4660 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_5d0;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& value) { field_5d0 = value; }
};
struct Unk_1455520_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_239a418_Ref<Unk_24431f0> field_700;
    Unk_239a418_Ref<Unk_2443700> field_708;
    Unk_239a418_Ref<Unk_243cd00> field_710;
    void* field_718;
    Unk_239a418_Ref<Unk_239a418> field_720;
};
PKMN_OFFSET_ASSERT(Unk_1455520_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1455520_Self, field_720, 0x720);
Unk_1482b30_Data* Unk_1455bf0(void* app);

// What the callable that runs once the images are there does: calls, lets go
// of, copies and moves what it holds, the app.
struct Unk_1456cc0_0 {
    u8 _0[0x708];
    Unk_14cc8d0* field_708;
};
PKMN_OFFSET_ASSERT(Unk_1456cc0_0, field_708, 0x708);
struct Unk_1456cc0 {
    Unk_1456cc0_0* field_0;
};
struct Unk_1456ce0_arg1 {
    u64 field_0;
};
struct Unk_1456ce0 {
    u64 field_0;
};
struct Unk_1456cf0_arg1 {
    u64 field_0;
};
struct Unk_1456cf0 {
    u64 field_0;
};

// 0x7101456cc0
__attribute__((visibility("hidden"))) void Unk_1456cc0_call(const Unk_1456cc0* self) {
    Unk_14cc8d0_call(self->field_0->field_708);
}

// 0x7101456cd0
__attribute__((visibility("hidden"))) void Unk_1456cd0_update() {}

// 0x7101456ce0
__attribute__((visibility("hidden"))) void Unk_1456ce0_set(const Unk_1456ce0* self,
                                                           Unk_1456ce0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101456cf0
__attribute__((visibility("hidden"))) void Unk_1456cf0_set(const Unk_1456cf0* self,
                                                           Unk_1456cf0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101455520
void Unk_1455520(Unk_1455520_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x3000000);
    Unk_78f150(self);
    Unk_794e80(self);
    Unk_78f240(self);
    Unk_1482b30_Data* data = Unk_1455bf0(self);
    Unk_14caf70(self->field_98);
    self->field_700 = Unk_239a418_Ref<Unk_24431f0>(Unk_MakeInApp<Unk_24431f0>(self, true));
    self->field_708 = Unk_239a418_Ref<Unk_2443700>(Unk_MakeInApp<Unk_2443700>(self));
    data->Unk_Set60(Unk_239a418_Ref2<Unk_239a418>(self->field_708.m_ptr));
    {
        Unk_24431f0* images = self->field_700.m_ptr;
        Unk_1482b30_Callable done(
            Unk_1482b30_Callable::Unk_Words{
                reinterpret_cast<void*>(Unk_1456cc0_call),
                reinterpret_cast<void (*)(void*)>(Unk_1456cd0_update),
                reinterpret_cast<void (*)(const void*, void*)>(Unk_1456ce0_set),
                reinterpret_cast<void (*)(void*, void*)>(Unk_1456cf0_set)},
            self);
        Unk_14bfa90_Set(images, done);
    }
    self->field_710 = Unk_239a418_Ref<Unk_243cd00>(Unk_MakeInApp<Unk_243cd00>(self));
    data->Unk_Set68(Unk_239a418_Ref2<Unk_239a418>(self->field_710.m_ptr));
    Unk_LoadMessages(self, "common/trainer_license.dat");
    Unk_AddView<Unk_243d1c8>(self, "ViewBg");
    Unk_AddView<Unk_243cff8>(self, "ViewCard");
    Unk_239a418_Ref<Unk_243cee0> camp = Unk_AddView<Unk_243cee0>(self, "ViewCamp");
    camp.m_ptr->Set(Unk_239a418_Ref2<Unk_239a418>(self->field_720.m_ptr));
    Unk_AddView<Unk_23f6218>(self, "ViewMsg");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
}
