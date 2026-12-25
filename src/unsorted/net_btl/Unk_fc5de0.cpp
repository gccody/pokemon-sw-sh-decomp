// Scope: common
//
// The start of the app for battles over the network (0x7100fc5de0).
#include "contents/common/app_start.h"

// The app's views hide something unless they were opened for one kind (+0x5cb).
class Unk_24033d0 : public Unk_23f4660 {
public:
    bool field_5cb;
};
class Unk_24039e0 : public Unk_23f4660 {
public:
    bool field_5cb;
};
class Unk_2403638 : public Unk_23f4660 {
public:
    bool field_5cb;
    u8 _5cc[0x748 - 0x5cc];
    bool field_748;
    bool field_749;

    void Set(bool value) {
        field_749 = value;
        field_748 = true;
    }
};
PKMN_OFFSET_ASSERT(Unk_2403638, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_2403638, field_748, 0x748);
class Unk_2403c30 : public Unk_23f4660 {
public:
    bool field_5cb;
    u8 _5cc[0x708 - 0x5cc];
    Unk_239a418_Ref<Unk_239a418> field_708;
};
PKMN_OFFSET_ASSERT(Unk_2403c30, field_708, 0x708);
class Unk_2403e60 : public Unk_23f4660 {
public:
    bool field_5cb;
    u8 _5cc[0xb90 - 0x5cc];
    Unk_239a418_Ref2<Unk_239a418> field_b90;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& args) { field_b90 = args; }
};
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b90, 0xb90);
class Unk_2403b08 : public Unk_23f4660 {
public:
    bool field_5cb;
};

// What the app was opened with, and what it keeps.
class Unk_fc5de0_Args : public Unk_239a4c0 {
public:
    bool field_54;
    alignas(8) u8 _58[0x188 - 0x58];
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_fc5de0_Args, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Args, field_188, 0x188);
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
};
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fc5de0_Self, field_740, 0x740);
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
