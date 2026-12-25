// Scope: common
//
// The rental team app's start (0x7101326290). Placeholder names: rename once the classes are
// known.
#include "contents/common/app_start.h"
#include "gflib3/Unk_New.h"
#include "unsorted/rental_team/Unk_24307f8.h"

// Placeholders: what the calls need of the classes.
class Unk_2430578 : public Unk_239a418 {};
template <>
Unk_2430578* Unk_New::Create<Unk_2430578>(Unk_239a418_Allocator* allocator);

struct Unk_1326290_Three {
    u64 field_0[3];
};
struct Unk_1326290_Ten {
    u64 field_0[10];
};
// What the views show.
class Unk_2430af8 : public Unk_239a418 {
public:
    u8 _60[0x8];
    u8 field_68[0x50];
    u8 field_b8[0x50];
    u8 field_108[0x50];
    Unk_1326290_Three field_158;
    Unk_1326290_Ten field_170;
};
PKMN_OFFSET_ASSERT(Unk_2430af8, field_170, 0x170);

class Unk_24306f8 : public Unk_23f4660 {
public:
    void Unk_SetTexts(const Unk_1326290_Three& texts) { field_5d0 = texts; }

    Unk_1326290_Three field_5d0;
};
class Unk_2430ee0 : public Unk_23f4660 {
public:
    void Unk_SetTexts(const Unk_1326290_Ten& texts) { field_608 = texts; }

    alignas(8) u8 _5d0[0x608 - 0x5d0];
    Unk_1326290_Ten field_608;
};
PKMN_OFFSET_ASSERT(Unk_2430ee0, field_608, 0x608);
class Unk_243a9d0 : public Unk_23f4660 {};

struct Unk_14334e0;
struct Unk_14334e0_arg1;
void Unk_14334e0_set(Unk_14334e0* self, const Unk_14334e0_arg1* value);
inline void Unk_SetInfo(Unk_243a9d0* view, const u8* info) {
    Unk_14334e0_set(reinterpret_cast<Unk_14334e0*>(view),
                    reinterpret_cast<const Unk_14334e0_arg1*>(info));
}

struct Unk_132c250_Refs;
class Unk_24308a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    void Unk_132c250(const Unk_132c250_Refs& refs);
};

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}

struct Unk_1326290_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_239a418_Ref<Unk_239a418_Handle> field_700;
    Unk_239a418_Ref<Unk_239a418_Handle> field_708;
    Unk_239a418_Ref<Unk_239a418_Handle> field_710;
    Unk_239a418_Ref<Unk_239a418_Handle> field_718;
    Unk_239a418_Ref<Unk_2430578> field_720;
};
PKMN_OFFSET_ASSERT(Unk_1326290_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1326290_Self, field_720, 0x720);

void Unk_1326a70(void* app);
void Unk_ebb020(void* view, u64 label);

// 0x7101326290
void Unk_1326290(void* a0) {
    Unk_1326290_Self* self = static_cast<Unk_1326290_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_1326a70(self);
    self->field_720 = Unk_239a418_Ref<Unk_2430578>(
        Unk_New().Create<Unk_2430578>(static_cast<Unk_239a418_Allocator*>(self->field_8)));
    self->field_710 = self->field_720.m_ptr->vf2();
    Unk_24308a8* data = Unk_AppData<Unk_24308a8>(self);
    UNK_CHECK(data != nullptr);
    data->Unk_132c250(reinterpret_cast<const Unk_132c250_Refs&>(self->field_700));
    Unk_239a418_Ref<Unk_239a418_Handle> texts(self->field_708);
    Unk_LoadMessages(self, "common/rental_team.dat");
    Unk_239a418_Ref<Unk_24306f8> mode = Unk_AddView<Unk_24306f8>(self, "ViewSelectMode");
    mode.m_ptr->Unk_SetTexts(Unk_LockRef<Unk_2430af8>(texts).m_ptr->field_158);
    Unk_239a418_Ref<Unk_243a9d0> upload = Unk_AddView<Unk_243a9d0>(self, "UploadTeamView");
    Unk_SetInfo(upload.m_ptr, Unk_LockRef<Unk_2430af8>(texts).m_ptr->field_68);
    Unk_239a418_Ref<Unk_243a9d0> download = Unk_AddView<Unk_243a9d0>(self, "DownloadTeamView");
    Unk_SetInfo(download.m_ptr, Unk_LockRef<Unk_2430af8>(texts).m_ptr->field_b8);
    Unk_239a418_Ref<Unk_243a9d0> battle = Unk_AddView<Unk_243a9d0>(self, "BattleTeamView");
    Unk_SetInfo(battle.m_ptr, Unk_LockRef<Unk_2430af8>(texts).m_ptr->field_108);
    Unk_239a418_Ref<Unk_2430ee0> detail = Unk_AddView<Unk_2430ee0>(self, "ViewTeamDetail");
    detail.m_ptr->Unk_SetTexts(Unk_LockRef<Unk_2430af8>(texts).m_ptr->field_170);
    Unk_AddView<Unk_23f6118>(self, "View_OptionBar");
    Unk_AddView<Unk_23f6218>(self, "View_SystemMessage");
    Unk_239a418_Ref<Unk_23f64b0> tips = Unk_AddView<Unk_23f64b0>(self, "TipsView");
    Unk_ebb020(tips.m_ptr, 0x996e844620b0b836);
    Unk_LockRef<Unk_24307f8>(self->field_700).m_ptr->field_70.m_set = false;
}
