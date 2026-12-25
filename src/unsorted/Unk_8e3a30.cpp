// Scope: common
//
// The Battle Tower's reception's start (0x71008e3a30). Placeholder names: rename once the classes
// are known.
#include "contents/common/app_start.h"
#include "unsorted/Unk_add740_Callable.h"

// How the app was opened.
struct Unk_8e3a30_Args {
    u8 _0[0x4];
    u32 field_4;
    void* field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};
// The labels of the view's texts.
struct Unk_1f19ca8_Labels {
    u64 field_0[22];
};
extern __attribute__((visibility("hidden"))) const Unk_1f19ca8_Labels Unk_1f19ca8;
// What the view is told: two message files, the labels and what the app was given.
struct Unk_8e7010_Info {
    Unk_8e7010_Info(u32 file, u32 other) : field_0(file), field_4(other), field_b8(nullptr) {
        field_8 = Unk_1f19ca8;
    }

    u32 field_0;
    u32 field_4;
    Unk_1f19ca8_Labels field_8;
    void* field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
};
PKMN_SIZE_ASSERT(Unk_8e7010_Info, 0xc8);
void Unk_8e7010(void* view, void* info);

// The app's data.
class Unk_23bcb40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u32 field_60;
};
class Unk_23bcc08 : public Unk_23f4660 {
public:
    alignas(8) u8 _5d0[0x6e0 - 0x5d0];
    Unk_add740_Callable field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6e0, 0x6e0);
class Unk_23bca18 : public Unk_23f4660 {
public:
    alignas(8) u8 _5d0[0x6f8 - 0x5d0];
    u32 field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23bca18, field_6f8, 0x6f8);

struct Unk_8e3a30_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_8e3a30_Args* field_700;
    u32 field_708;
    u32 field_70c;
};
PKMN_OFFSET_ASSERT(Unk_8e3a30_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_8e3a30_Self, field_700, 0x700);

struct Unk_8e6770;
struct Unk_8e67b0;
struct Unk_8e67b0_arg1;
struct Unk_8e67d0;
struct Unk_8e67d0_arg1;
#pragma GCC visibility push(hidden)
void Unk_8e6740(void**, const u32*);
void Unk_8e6770_call(Unk_8e6770*);
void Unk_8e67b0_call(const Unk_8e67b0*, Unk_8e67b0_arg1*);
void Unk_8e67d0_set(Unk_8e67d0*, Unk_8e67d0_arg1*);
#pragma GCC visibility pop

void Unk_8e3fc0(void* app);
u32 Unk_e7eb40(void* messages, void* name, u32 language);
extern const Unk_5cfad0_Literal Unk_23bc830;
extern const Unk_5cfad0_Literal Unk_23bc848;

// A message file loaded for the present language: its index, -1 when there's none.
inline s32 Unk_LoadFile(Unk_AppStart_App* app, Unk_5cfaf0_Name name) {
    void* messages = app->field_b8;
    UNK_CHECK(messages != nullptr);
    if (Unk_e7e890(messages, &name, 10))
        return Unk_e7eb40(messages, &name, 10);
    return -1;
}

// Shows what's chosen in a message view.
inline Unk_add740_Callable Unk_ShowIn(const Unk_239a418_Ref<Unk_23bca18>& message) {
    return Unk_add740_Callable::Unk_OfAll(Unk_239a418_Ref<Unk_23bca18>(message), Unk_8e6740,
                                          Unk_8e6770_call, Unk_8e67b0_call, Unk_8e67d0_set);
}
inline void Unk_SetChosen(Unk_23bcc08* view, Unk_add740_Callable chosen) {
    view->field_6e0.Assign(view->field_6e0.field_0.field_8, chosen);
}

// 0x71008e3a30
void Unk_8e3a30(void* a0) {
    Unk_8e3a30_Self* self = static_cast<Unk_8e3a30_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_8e3fc0(self);
    Unk_78f240(self);
    s32 file = Unk_LoadFile(self, "common/btltower.dat");
    s32 music = Unk_LoadFile(self, "common/btl_bgm_select.dat");
    s32 tips = Unk_LoadFile(self, "common/tips.dat");
    Unk_23bcc08* view;
    Unk_NewView(self, view, "ViewBattletowerSelectmode");
    {
        Unk_8e7010_Info info(file, music);
        info.field_b8 = self->field_700->field_8;
        info.field_c0 = self->field_700->field_10;
        Unk_8e7010(view, &info);
        Unk_239a418_Ref<Unk_23bca18> message = Unk_AddView<Unk_23bca18>(self, "ViewMessage");
        message.m_ptr->field_6f8 = file;
        Unk_AddView<Unk_23f6118>(self, Unk_23bc848.field_8);
        Unk_AddView<Unk_23f65d0>(self, Unk_23bc830.field_8);
        Unk_SetChosen(view, Unk_ShowIn(message));
    }
    self->field_708 = file;
    self->field_70c = tips;
    Unk_23bcb40* data = Unk_AppData<Unk_23bcb40>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_700->field_4 != 0;
}
