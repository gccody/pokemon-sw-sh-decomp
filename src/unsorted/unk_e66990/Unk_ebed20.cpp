// Scope: common
// What the reports of the player's progress say about themselves (slot 1 of their vtables): when,
// on which game, how long it has been played and with what. Placeholder names: rename once the
// classes are known.
#include <stdio.h>

#include <nn/time.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "nex/Unk_15b7a90.h"
#include "unsorted/Unk_ed0030_List.h"

namespace pkmn {
u8 GetVersion();
}

// The save data's parts.
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x8];
    Unk_239a418_Ref<Unk_239a418> field_1f8;
    u8 _200[0x8];
    Unk_239a418_Ref<Unk_239a418> field_208;
    u8 _210[0x88];
    Unk_239a418_Ref<Unk_239a418> field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_298, 0x298);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

struct Unk_24ba5f8_Data {
    u8 _0[0x350];
    s32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_24ba5f8_Data, field_350, 0x350);
extern Unk_24ba5f8_Data* Unk_24ba5f8;

struct Unk_ea3d10;
extern Unk_ea3d10* Unk_24ba608;
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);

// A controller; its slot 8 is its kind.
struct Unk_ea4890_Pad {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
void* Unk_ea4890(u64 self, u32 index);

struct Unk_136f5a0;
struct Unk_136f5b0;
struct Unk_136f5e0;
struct Unk_136f5f0;
struct Unk_136f600;
struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b780;
struct Unk_137b8b0;
struct Unk_15b7d30;
u16 Unk_136f5a0_getField60(const Unk_136f5a0* self);
u8 Unk_136f5b0_getField62(const Unk_136f5b0* self);
u32 Unk_136f5e0_get(const Unk_136f5e0* self);
u32 Unk_136f5f0_get(const Unk_136f5f0* self);
u32 Unk_136f600_get(const Unk_136f600* self);
u8 Unk_136b580_getField105(const Unk_136b580* self);
void* Unk_136b780_getField60Ptr(Unk_136b780* self);
u32 Unk_137b8b0_getField64(const Unk_137b8b0* self);
u32 Unk_136e710(u32 index);
u8 Unk_136b590_getField107(const Unk_136b590* self);
u64 Unk_15b7d30_get(const Unk_15b7d30* self);
class Unk_2432ae0;
u32 Unk_1379a60(const Unk_2432ae0* self);

class Unk_2432ae0 {
public:
    u32 Unk_1379c20();
};

class Unk_2432ba8 {
public:
    u8 Unk_137b970();
};

// The first controller's kind, as the reports number it.
inline u64 Unk_ControllerKind() {
    if (u8* pads = Unk_ea3d10_getField70Ptr(Unk_24ba608)) {
        if (void* pad = Unk_ea4890(reinterpret_cast<u64>(pads), 0)) {
            switch (static_cast<Unk_ea4890_Pad*>(pad)->vf8()) {
                case 1:
                    return 2;
                case 2:
                    return 0;
                case 3:
                case 4:
                case 5:
                    return 1;
            }
        }
    }
    return 0;
}

struct Unk_ebed20_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
};

// 0x7100ebed20
Unk_ed0030_ListPtr Unk_ebed20(const Unk_ebed20_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    nn::time::PosixTime now;
    nn::time::StandardUserSystemClock::GetCurrentTime(&now);
    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&calendar, &info, now);
    Unk_15b7b20 date;
    date.Unk_15b7a90(calendar.field_0, calendar.field_2, calendar.field_3, calendar.field_4,
                     calendar.field_5, calendar.field_6);
    Unk_24ba4e0_Data* save = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_239a418> status = save->field_1e8;
    Unk_239a418_Ref<Unk_239a418> badges = save->field_208;
    Unk_239a418_Ref<Unk_239a418> pokedex = save->field_1f8;
    Unk_24ba5f8_Data* system = Unk_24ba5f8;
    u64 controller = Unk_ControllerKind();
    Unk_239a418_Ref<Unk_239a418> party = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> playTime = Unk_24ba4e0->field_298;
    u16 hours = Unk_136f5a0_getField60(reinterpret_cast<const Unk_136f5a0*>(playTime.m_ptr));
    u8 minutes = Unk_136f5b0_getField62(reinterpret_cast<const Unk_136f5b0*>(playTime.m_ptr));
    u64 minutesPlayed = hours * u64{60} + minutes;
    list->push_back(Unk_ed0030_Entry("time_stamp",
                                     Unk_15b7d30_get(reinterpret_cast<const Unk_15b7d30*>(&date))));
    list->push_back(Unk_ed0030_Entry("time_zone", info.field_8));
    list->push_back(Unk_ed0030_Entry("romid", pkmn::GetVersion()));
    list->push_back(Unk_ed0030_Entry(
        "lang", Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(status.m_ptr))));
    list->push_back(
        Unk_ed0030_Entry("badges", reinterpret_cast<Unk_2432ba8*>(badges.m_ptr)->Unk_137b970()));
    list->push_back(Unk_ed0030_Entry(
        "pokedex_cap", Unk_1379a60(reinterpret_cast<const Unk_2432ae0*>(pokedex.m_ptr))));
    list->push_back(Unk_ed0030_Entry("play_time", minutesPlayed));
    list->push_back(Unk_ed0030_Entry("etcflag", u64{0}));
    list->push_back(Unk_ed0030_Entry("tv_mobile", system->field_350));
    list->push_back(Unk_ed0030_Entry("controller", controller));
    return list;
}

struct Unk_7847d0;
struct Unk_762930;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
u32 Unk_764b40(Unk_239a418* self);
u8 Unk_763cc0(void* self);

// The player's team.
struct Unk_ecaf40_Team {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(u32 index);
};

struct Unk_ecaf40_Trainer : Unk_239a4c0 {
    u32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ecaf40_Trainer, field_58, 0x58);

void Unk_b70e60(void* self);
void Unk_b70ea0(void* self);
void Unk_b70eb0(void* self, const void* looks);

// The player's looks, packed (aligned to 16 on 0x7100ecaf40's stack).
struct alignas(16) Unk_b70e60_Self {
    explicit Unk_b70e60_Self(const void* looks) {
        Unk_b70e60(this);
        Unk_b70eb0(this, looks);
    }
    ~Unk_b70e60_Self() { Unk_b70ea0(this); }

    u64 field_0_0 : 3;
    u64 field_0_3 : 5;
    u64 field_0_8 : 12;
    u64 field_0_20 : 10;
    u64 field_0_30 : 34;
    u64 field_8;
    u64 field_10;
};

struct Unk_ecaf40_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x400];
    Unk_ecaf40_Team* field_410;
    u8 _418[0x608];
    Unk_239a4c0_Ref<Unk_ecaf40_Trainer> field_a20;
    u8 _a28[0xbc];
    u32 field_ae4;
};
PKMN_OFFSET_ASSERT(Unk_ecaf40_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_ecaf40_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_ecaf40_Self, field_ae4, 0xae4);

// 0x7100ecaf40
Unk_ed0030_ListPtr Unk_ecaf40(const Unk_ecaf40_Self* self) {
    Unk_ed0030_ListPtr list = Unk_ed0030_MakeList(self->field_8);
    Unk_24ba4e0_Data* save = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_239a418> status = save->field_1e8;
    Unk_239a418_Ref<Unk_239a418> pokedex = save->field_1f8;
    Unk_239a418_Ref<Unk_239a418> wallet = save->field_208;
    Unk_24ba5f8_Data* system = Unk_24ba5f8;
    u64 controller = Unk_ControllerKind();
    Unk_239a418_Ref<Unk_239a418> party = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> playTime = Unk_24ba4e0->field_298;
    u16 hours = Unk_136f5a0_getField60(reinterpret_cast<const Unk_136f5a0*>(playTime.m_ptr));
    u8 minutes = Unk_136f5b0_getField62(reinterpret_cast<const Unk_136f5b0*>(playTime.m_ptr));
    u64 minutesPlayed = hours * u64{60} + minutes;
    u32 year = Unk_136f5e0_get(reinterpret_cast<const Unk_136f5e0*>(playTime.m_ptr)) + 1900;
    u32 month = Unk_136f5f0_get(reinterpret_cast<const Unk_136f5f0*>(playTime.m_ptr)) + 1;
    u32 day = Unk_136f600_get(reinterpret_cast<const Unk_136f600*>(playTime.m_ptr));
    char reported[0x40] = {};
    snprintf(reported, sizeof(reported), "%04d%02d%02d", year, month, day);
    Unk_239a4c0_Ref<Unk_ecaf40_Trainer> trainer = self->field_a20;
    u64 trainerId = trainer.m_ptr != nullptr ? trainer.m_ptr->field_58 : 0;
    list->push_back(Unk_ed0030_Entry("trainerid", trainerId));
    list->push_back(Unk_ed0030_Entry("result", self->field_ae4));
    list->push_back(Unk_ed0030_Entry("playtime", minutesPlayed));
    list->push_back(Unk_ed0030_Entry("last_reporttime", reported));
    list->push_back(Unk_ed0030_Entry("dex_faund",
                                     reinterpret_cast<Unk_2432ae0*>(pokedex.m_ptr)->Unk_1379c20()));
    list->push_back(Unk_ed0030_Entry(
        "dex_capture", Unk_1379a60(reinterpret_cast<const Unk_2432ae0*>(pokedex.m_ptr))));
    {
        u64 monsNo[6] = {};
        u64 formNo[6] = {};
        u64 level[6] = {};
        u64 gformMonsNo = 0;
        u64 gformFormNo = 0;
        Unk_ecaf40_Team* team = self->field_410;
        if (team != nullptr) {
            for (u32 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team));
                 ++i) {
                if (void* pokemon = team->vf11(i)) {
                    monsNo[i] = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
                    formNo[i] = Unk_762940_call(static_cast<const Unk_762930*>(pokemon));
                    level[i] = Unk_764b40(static_cast<Unk_239a418*>(pokemon));
                    if (Unk_763cc0(pokemon)) {
                        gformMonsNo = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
                        gformFormNo = Unk_762940_call(static_cast<const Unk_762930*>(pokemon));
                    }
                }
            }
        }
        list->push_back(Unk_ed0030_Entry("monsno_1", monsNo[0]));
        list->push_back(Unk_ed0030_Entry("formno_1", formNo[0]));
        list->push_back(Unk_ed0030_Entry("mons_lv_1", level[0]));
        list->push_back(Unk_ed0030_Entry("monsno_2", monsNo[1]));
        list->push_back(Unk_ed0030_Entry("formno_2", formNo[1]));
        list->push_back(Unk_ed0030_Entry("mons_lv_2", level[1]));
        list->push_back(Unk_ed0030_Entry("monsno_3", monsNo[2]));
        list->push_back(Unk_ed0030_Entry("formno_3", formNo[2]));
        list->push_back(Unk_ed0030_Entry("mons_lv_3", level[2]));
        list->push_back(Unk_ed0030_Entry("monsno_4", monsNo[3]));
        list->push_back(Unk_ed0030_Entry("formno_4", formNo[3]));
        list->push_back(Unk_ed0030_Entry("mons_lv_4", level[3]));
        list->push_back(Unk_ed0030_Entry("monsno_5", monsNo[4]));
        list->push_back(Unk_ed0030_Entry("formno_5", formNo[4]));
        list->push_back(Unk_ed0030_Entry("mons_lv_5", level[4]));
        list->push_back(Unk_ed0030_Entry("monsno_6", monsNo[5]));
        list->push_back(Unk_ed0030_Entry("formno_6", formNo[5]));
        list->push_back(Unk_ed0030_Entry("mons_lv_6", level[5]));
        list->push_back(Unk_ed0030_Entry("gform_pokeno", gformMonsNo));
        list->push_back(Unk_ed0030_Entry("gform_formno", gformFormNo));
    }
    list->push_back(Unk_ed0030_Entry("romid", pkmn::GetVersion()));
    list->push_back(Unk_ed0030_Entry(
        "lang", Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(status.m_ptr))));
    list->push_back(Unk_ed0030_Entry(
        "gender", Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(status.m_ptr))));
    if (const void* looks =
            Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(status.m_ptr))) {
        Unk_b70e60_Self packed(looks);
        list->push_back(Unk_ed0030_Entry("hair", packed.field_0_20));
        list->push_back(Unk_ed0030_Entry("skin", packed.field_0_3));
    }
    list->push_back(Unk_ed0030_Entry("tv_mobile", system->field_350));
    list->push_back(Unk_ed0030_Entry("controller", controller));
    list->push_back(Unk_ed0030_Entry("battle_cnt", Unk_136e710(16)));
    list->push_back(Unk_ed0030_Entry("capture_poke_cnt", Unk_136e710(6)));
    list->push_back(Unk_ed0030_Entry("btr_lose_cnt", Unk_136e710(41)));
    list->push_back(Unk_ed0030_Entry(
        "now_money", Unk_137b8b0_getField64(reinterpret_cast<const Unk_137b8b0*>(wallet.m_ptr))));
    return list;
}
