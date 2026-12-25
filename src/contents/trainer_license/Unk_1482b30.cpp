// Scope: common
//
// The start of another player's trainer license (0x7101482b30).
#include "contents/trainer_license/Unk_1482b30.h"

struct Unk_1482b30_Self;
struct Unk_14cc8d0;
void Unk_14cc8d0_call(const Unk_14cc8d0*);

class Unk_243dd28 : public Unk_23f4660 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_5d0;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& value) { field_5d0 = value; }
};
struct Unk_1482b30_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_239a418_Ref<Unk_24431f0> field_700;
    Unk_239a418_Ref<Unk_2443700> field_708;
    Unk_239a418_Ref<Unk_243cd88> field_710;
    Unk_239a418_Ref<Unk_243cd00> field_718;
    void* field_720;
    u16 field_728;
};
PKMN_OFFSET_ASSERT(Unk_1482b30_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1482b30_Self, field_728, 0x728);
Unk_1482b30_Data* Unk_14832d0(void* app);
u16 Unk_1345f10(void* a0);
struct Unk_1345d10;
u8* Unk_1345d10_getField230Ptr(Unk_1345d10* self);
struct Unk_24ba4e0_Data {
    u8 _0[0x288];
    Unk_239a418_Ref2<Unk_239a418> field_288;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// What the callable that runs once the images are there does: calls, lets go
// of, copies and moves what it holds, the app.
struct Unk_14842a0_0 {
    u8 _0[0x708];
    Unk_14cc8d0* field_708;
};
PKMN_OFFSET_ASSERT(Unk_14842a0_0, field_708, 0x708);
struct Unk_14842a0 {
    Unk_14842a0_0* field_0;
};
struct Unk_14842c0_arg1 {
    u64 field_0;
};
struct Unk_14842c0 {
    u64 field_0;
};
struct Unk_14842d0_arg1 {
    u64 field_0;
};
struct Unk_14842d0 {
    u64 field_0;
};

// 0x71014842a0
__attribute__((visibility("hidden"))) void Unk_14842a0_call(const Unk_14842a0* self) {
    Unk_14cc8d0_call(self->field_0->field_708);
}

// 0x71014842b0
__attribute__((visibility("hidden"))) void Unk_14842b0_update() {}

// 0x71014842c0
__attribute__((visibility("hidden"))) void Unk_14842c0_set(const Unk_14842c0* self,
                                                           Unk_14842c0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x71014842d0
__attribute__((visibility("hidden"))) void Unk_14842d0_set(const Unk_14842d0* self,
                                                           Unk_14842d0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101482b30
void Unk_1482b30(Unk_1482b30_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x3000000);
    Unk_78f150(self);
    Unk_794e80(self);
    Unk_78f240(self);
    Unk_1482b30_Data* data = Unk_14832d0(self);
    Unk_14caf70(self->field_98);
    self->field_700 = Unk_239a418_Ref<Unk_24431f0>(Unk_MakeInApp<Unk_24431f0>(self, true));
    self->field_708 = Unk_239a418_Ref<Unk_2443700>(Unk_MakeInApp<Unk_2443700>(self));
    data->Unk_Set60(Unk_239a418_Ref2<Unk_239a418>(self->field_708.m_ptr));
    {
        Unk_24431f0* p = self->field_700.m_ptr;
        Unk_1482b30_Callable done(
            Unk_1482b30_Callable::Unk_Words{
                reinterpret_cast<void*>(Unk_14842a0_call),
                reinterpret_cast<void (*)(void*)>(Unk_14842b0_update),
                reinterpret_cast<void (*)(const void*, void*)>(Unk_14842c0_set),
                reinterpret_cast<void (*)(void*, void*)>(Unk_14842d0_set)},
            self);
        Unk_14bfa90_Set(p, done);
    }
    self->field_710 = Unk_239a418_Ref<Unk_243cd88>(Unk_MakeInApp<Unk_243cd88>(self));
    self->field_718 = Unk_239a418_Ref<Unk_243cd00>(Unk_MakeInApp<Unk_243cd00>(self));
    data->Unk_Set68(Unk_239a418_Ref2<Unk_239a418>(self->field_718.m_ptr));
    Unk_LoadMessages(self, "common/trainer_license.dat");
    {
        Unk_239a418_Ref<Unk_243d1c8> background = Unk_AddView<Unk_243d1c8>(self, "ViewBg");
        Unk_239a418_Ref<Unk_243cff8> card = Unk_AddView<Unk_243cff8>(self, "ViewCard");
        Unk_239a418_Ref<Unk_243dd28> info = Unk_AddView<Unk_243dd28>(self, "ViewCardInfo");
        info.m_ptr->Set(Unk_239a418_Ref2<Unk_239a418>(self->field_710.m_ptr));
        Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    }
    Unk_239a418_Ref2<Unk_239a418> player(Unk_24ba4e0->field_288);
    self->field_728 = Unk_1345f10(player.m_ptr);
    self->field_720 = Unk_1345d10_getField230Ptr(reinterpret_cast<Unk_1345d10*>(player.m_ptr));
}
