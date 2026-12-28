// Scope: common
//
// The start of the app for battles over the network (0x7100fc5de0), and what it does once its
// message files are there (0x7100fc6590).
#include "contents/common/app_start.h"

// The app's views hide something unless they were opened for one kind (+0x5cb).
class Unk_24033d0 : public Unk_23f4660 {
public:
    bool field_5cb;
};
class Unk_24039e0 : public Unk_23f4660 {
public:
    bool field_5cb;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    void Set_field_5d0(const Unk_Ref& ref) { field_5d0 = ref; }
};
PKMN_OFFSET_ASSERT(Unk_24039e0, field_5d0, 0x5d0);
class Unk_2403638 : public Unk_23f4660 {
public:
    bool field_5cb;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    void Set_field_5d0(const Unk_Ref& ref) { field_5d0 = ref; }
    u8 _5d8[0x748 - 0x5d8];
    bool field_748;
    bool field_749;

    void Set(bool value) {
        field_749 = value;
        field_748 = true;
    }
};
PKMN_OFFSET_ASSERT(Unk_2403638, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_2403638, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2403638, field_748, 0x748);
class Unk_2403c30 : public Unk_23f4660 {
public:
    bool field_5cb;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    void Set_field_5d0(const Unk_Ref& ref) { field_5d0 = ref; }
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    void Set_field_5d8(const Unk_Ref& ref) { field_5d8 = ref; }
    u8 _5e0[0x708 - 0x5e0];
    Unk_239a418_Ref<Unk_239a418> field_708;
    u8 _710[0x748 - 0x710];
    Unk_239a418_Ref<Unk_239a418> field_748;
    void Set_field_748(const Unk_Ref& ref) { field_748 = ref; }
};
PKMN_OFFSET_ASSERT(Unk_2403c30, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_748, 0x748);
class Unk_2403e60 : public Unk_23f4660 {
public:
    bool field_5cb;
    u8 _5cc[0xb18 - 0x5cc];
    Unk_239a418_Ref<Unk_239a418> field_b18;
    void Set_field_b18(const Unk_Ref& ref) { field_b18 = ref; }
    u8 _b20[0xb90 - 0xb20];
    Unk_239a418_Ref2<Unk_239a418> field_b90;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& args) { field_b90 = args; }
};
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b90, 0xb90);
class Unk_2403b08 : public Unk_23f4660 {
public:
    bool field_5cb;
};

// The menu, and what the app's arguments know it by: its handle and a part of it.
class Unk_24032c0_Part {
public:
    virtual void vf0();
};
class Unk_24032c0 : public Unk_239a418, public Unk_24032c0_Part {};
struct Unk_fc6590_Menu {
    Unk_fc6590_Menu(Unk_24032c0* menu) : field_8(nullptr) {
        if (menu != nullptr) {
            field_8 = menu;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = menu->vf2();
            field_0 = handle;
        }
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_24032c0_Part* field_8;
};
PKMN_SIZE_ASSERT(Unk_fc6590_Menu, 0x10);

// What the app was opened with, and what it keeps.
class Unk_fc5de0_Args : public Unk_239a4c0 {
public:
    bool field_54;
    alignas(8) u8 _58[0x188 - 0x58];
    u32 field_188;
    u8 _18c[0x198 - 0x18c];
    Unk_fc6590_Menu field_198;
};
PKMN_OFFSET_ASSERT(Unk_fc5de0_Args, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Args, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Args, field_198, 0x198);
struct Unk_fc5de0_Work {
    u8 _0[0xf88];
    Unk_239a418_Ref<Unk_239a418> field_f88;
};
PKMN_OFFSET_ASSERT(Unk_fc5de0_Work, field_f88, 0xf88);
struct Unk_fc5de0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_fc5de0_Args* field_700;
    Unk_fc5de0_Work* field_708;
    Unk_23f6118* field_710;
    Unk_2403b08* field_718;
    Unk_24033d0* field_720;
    Unk_24039e0* field_728;
    Unk_2403638* field_730;
    Unk_2403e60* field_738;
    Unk_2403c30* field_740;
    Unk_239a418_Ref<Unk_24032c0> field_748;
};
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_748, 0x748);
void Unk_fc63f0(void* app);
extern const Unk_5cfad0_Literal Unk_23f6b78;

// 0x7100fc5de0
void Unk_fc5de0(Unk_fc5de0_Self* self) {
    self->field_544 = true;
    Unk_e7c0f0(self, self->field_550, 0x900000);
    Unk_78f240(self);
    Unk_78f150(self);
    Unk_fc63f0(self);
    Unk_NewView(self, self->field_720, "ViewNetBtlBg");
    self->field_720->field_5cb = self->field_700->field_188 == 0;
    Unk_NewView(self, self->field_728, "ViewNetBtlTitle");
    self->field_728->field_5cb = self->field_700->field_188 == 0;
    Unk_NewView(self, self->field_730, "ViewNetBtlTop");
    self->field_730->field_5cb = self->field_700->field_188 == 0;
    self->field_730->Set(self->field_700->field_54);
    Unk_NewView(self, self->field_740, "ViewNetBtlSelect");
    self->field_740->field_5cb = self->field_700->field_188 == 0;
    self->field_740->field_708 = Unk_Ref(self->field_708->field_f88);
    Unk_NewView(self, self->field_738, "ViewNetBtlMsgWindow");
    self->field_738->Set(
        Unk_239a418_Ref2<Unk_239a418>(reinterpret_cast<Unk_239a418*>(self->field_700)));
    Unk_NewView(self, self->field_718, "ViewNetBtlFinout");
    self->field_718->field_5cb = self->field_700->field_188 == 0;
    Unk_NewView(self, self->field_710, "CommonOptionBar");
    Unk_LoadMessages(self, Unk_5cfad0_Literal("common/net_btl.dat").Unk_5cfad0());
    Unk_LoadMessages(self, Unk_5cfad0_Literal("common/regulation.dat").Unk_5cfad0());
    Unk_LoadMessages(self, Unk_5cfad0_Literal("common/btl_bgm_select.dat").Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23f6b78.Unk_5cfad0());
}

// The app itself (vtable 0x7102403188).
class Unk_2403178 {
public:
    virtual void vf21();
};

// A message file, once it's there.
class Unk_fc6590_File : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fc6590_File, field_60, 0x60);
struct Unk_e7ea90_Self;
struct Unk_13083a0;
Unk_239a418_Ref<Unk_fc6590_File> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
bool Unk_13083a0_check(const Unk_13083a0* self);

// The page the app's states share.
class Unk_2404b58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_fd7eb0;
struct Unk_fd7f20;
struct Unk_fd7f30;
struct Unk_fd80d0;
struct Unk_fd84e0;
void Unk_fd7f20_setField60(Unk_fd7f20* self, u64 value);
void Unk_fd7f30_setField68(Unk_fd7f30* self, u64 value);
void Unk_fd7f40_setRef(Unk_fd7eb0* self, const Unk_239a418_Ref<Unk_239a418>& ref);
u32 Unk_fd80d0_get(const Unk_fd80d0* self);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
void Unk_fd84e0_set(const Unk_fd84e0* self, u32 value);
void* Unk_e7c160(void* app);
void* Unk_fc95e0(void*, void* allocator, void* app, void* args);

// The page knows the menu by its handle.
inline void Unk_fc6590_SetMenu(Unk_2404b58* page, Unk_Ref handle) {
    Unk_fd7f40_setRef(reinterpret_cast<Unk_fd7eb0*>(page), handle);
}

// 0x7100fc6590
void Unk_2403178::vf21() {
    Unk_fc5de0_Self* self = reinterpret_cast<Unk_fc5de0_Self*>(this);
    {
        Unk_239a418_Ref<Unk_fc6590_File> file =
            Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(self->field_b8), "common/net_btl.dat", 10);
        UNK_CHECK(Unk_13083a0_check(reinterpret_cast<Unk_13083a0*>(file.m_ptr)));
        self->field_728->Set_field_5d0(Unk_Ref(file.m_ptr->field_60));
        self->field_730->Set_field_5d0(Unk_Ref(file.m_ptr->field_60));
        self->field_740->Set_field_5d0(Unk_Ref(file.m_ptr->field_60));
        self->field_738->Set_field_b18(Unk_Ref(file.m_ptr->field_60));
    }
    {
        Unk_239a418_Ref<Unk_fc6590_File> file =
            Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(self->field_b8), "common/regulation.dat", 10);
        UNK_CHECK(Unk_13083a0_check(reinterpret_cast<Unk_13083a0*>(file.m_ptr)));
        self->field_740->Set_field_5d8(Unk_Ref(file.m_ptr->field_60));
    }
    {
        Unk_239a418_Ref<Unk_fc6590_File> file = Unk_e7ea90(
            static_cast<Unk_e7ea90_Self*>(self->field_b8), "common/btl_bgm_select.dat", 10);
        UNK_CHECK(Unk_13083a0_check(reinterpret_cast<Unk_13083a0*>(file.m_ptr)));
        self->field_740->Set_field_748(Unk_Ref(file.m_ptr->field_60));
    }
    {
        u8 maker;
        void* allocator = Unk_e7c160(self);
        void* app = self;
        self->field_748 = Unk_239a418_Ref<Unk_24032c0>(
            static_cast<Unk_24032c0*>(Unk_fc95e0(&maker, allocator, &app, &self->field_700)));
    }
    self->field_700->field_198 = Unk_fc6590_Menu(self->field_748.m_ptr);
    Unk_2404b58* page = Unk_AppData<Unk_2404b58>(self);
    UNK_CHECK(page != nullptr);
    Unk_fd7f20_setField60(reinterpret_cast<Unk_fd7f20*>(page),
                          reinterpret_cast<u64>(self->field_700));
    Unk_fd7f30_setField68(reinterpret_cast<Unk_fd7f30*>(page),
                          reinterpret_cast<u64>(self->field_708));
    {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_748.m_ptr->vf2();
        Unk_fc6590_SetMenu(page, reinterpret_cast<Unk_Ref&&>(handle));
    }
    switch (Unk_fd80d0_get(reinterpret_cast<Unk_fd80d0*>(page))) {
        case 0:
            Unk_fd8060_setName(reinterpret_cast<Unk_fd7eb0*>(page), "SyncFirst");
            break;
        case 1:
        case 2:
            Unk_fd8060_setName(reinterpret_cast<Unk_fd7eb0*>(page), "DetermineRegulation");
            break;
        case 3:
        case 4:
            Unk_fd8060_setName(reinterpret_cast<Unk_fd7eb0*>(page), "DetermineBattleTeam");
            break;
        case 5:
            Unk_fd8060_setName(reinterpret_cast<Unk_fd7eb0*>(page), "StateContinue");
            break;
    }
    Unk_fd84e0_set(reinterpret_cast<Unk_fd84e0*>(page), 0);
}
