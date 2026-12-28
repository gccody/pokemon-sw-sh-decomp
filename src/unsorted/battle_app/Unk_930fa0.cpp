// Scope: common
//
// The starts of the battle app's states "select_action" (vtable 0x71023bf9e0) and
// "raid_capture_top" (0x71023bfad8): the view of the actions, which of them can be chosen, and
// what the view beside it shows. Placeholder names: rename once the classes are known.
#include "contents/common/views.h"

// The app's battle. Two of its virtual functions are called by their slots: it has more than 268
// before them.
struct Unk_930fa0_Battle {
    template <u32 Slot>
    u32 Unk_Call() {
        using Function = u32 (*)(Unk_930fa0_Battle*);
        return (*reinterpret_cast<Function* const*>(this))[Slot](this);
    }
};

// What the app keeps of the battle's guide: the last seven say whether it has something to show.
struct Unk_930fa0_Guide {
    u8 _0[0x78];
    bool field_78[7];
};
PKMN_OFFSET_ASSERT(Unk_930fa0_Guide, field_78, 0x78);

// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x370 - 0x60];
    Unk_930fa0_Battle* field_370;
    u64 field_378;
    Unk_930fa0_Guide* field_380;
    u8 _388[0x418 - 0x388];
    u64 field_418;
    u8 _420[0x670 - 0x420];
    bool field_670;
    bool field_671;
    bool field_672;
    bool field_673;
    bool field_674;
    u32 field_678;
    u32 field_67c;
    u32 field_680;
    u32 field_684;
    u32 field_688;
    u8 _68c[0xac8 - 0x68c];
    bool field_ac8;
    bool field_ac9;
    u32 field_acc;
    u16 field_ad0;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_ad0, 0xad0);

// The views. The lookups of two are out of line (0x71008eb250, 0x710092c000).
class Unk_23bda50 : public Unk_23f4660 {};
class Unk_23bee08 : public Unk_23f4660 {};
class Unk_23be300 : public Unk_23f4660 {};
template <>
Unk_23bda50* Unk_a7bb80_Views::Unk_a7bb80<Unk_23bda50>(const Unk_5cfaf0_Name& name);
template <>
Unk_23bee08* Unk_a7bb80_Views::Unk_a7bb80<Unk_23bee08>(const Unk_5cfaf0_Name& name);
template <>
bool Unk_61a530<Unk_23be300>(Unk_239a498* object);

struct Unk_23be300_Fields {
    u8 _0[0x5d4];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_23be300_Fields, field_5d4, 0x5d4);

// What the view beside the actions shows.
struct Unk_930fa0_Side {
    u32 field_0 = 0;
    bool field_4 = false;
    u32 field_8 = 0;
    bool field_c = false;
    u32 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_930fa0_Side, 0x14);

// What the player holds, with the item it last used (+0x800).
struct Unk_930fa0_Bag : public Unk_239a418 {
    u8 _60[0x800 - 0x60];
    u16 field_800;
};
PKMN_OFFSET_ASSERT(Unk_930fa0_Bag, field_800, 0x800);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_930fa0_Bag> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_91c480_Self;
struct Unk_91c540_State {
    bool field_0 = true;
    bool field_1 = false;
    bool field_2 = false;
};
PKMN_SIZE_ASSERT(Unk_91c540_State, 0x3);
struct Unk_9082d0;
struct Unk_925490;
void Unk_908160(void* app);
bool Unk_8ebd00(void* battle, u32);
bool Unk_8ebe10(void* battle, u32);
void Unk_91c480(void* view);
void* Unk_906480(void* view, u32);
void Unk_91c540(Unk_91c480_Self* self, bool on, const Unk_91c540_State* state);
void Unk_91c7c0(Unk_91c480_Self* self, s32 index, u32 kind, bool shown);
void Unk_8ed2e0_call(void* guide, void* battle);
bool Unk_908300(void* app, u16 item);
u32 Unk_9082d0_get(const Unk_9082d0* app);
void Unk_925490_clearField5cc(Unk_925490* view);
void Unk_925140(void* view, void* side);
void Unk_925470_call(void* view);
void Unk_931520(void* state);
void Unk_91c900_call(void* view);

class Unk_23bf9d0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u8 _78[0x8];
    Unk_23bda50* field_80;
    Unk_23be300* field_88;
    Unk_23bee08* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23bf9d0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bf9d0, field_90, 0x90);

// How an action shows: 0 when it can be chosen, 1 when it can't, 2 when it isn't there.
static inline u32 Unk_930fa0_KindOf(u32 state) {
    if (state == 0)
        return 0;
    return state == 1 ? 1 : 2;
}

static inline bool Unk_930fa0_HasGuide(const Unk_930fa0_Guide* guide) {
    for (bool has : guide->field_78) {
        if (has)
            return true;
    }
    return false;
}

// 0x7100930fa0
void Unk_23bf9d0::vf12() {
    field_70 = Unk_d0c0_String("select_action");
    Unk_23bdd98* app = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(field_68));
    Unk_a7bb80_Views* views = Unk_StateViews(this);
    Unk_930fa0_Battle* battle = app->field_370;
    const u32 kind = battle->Unk_Call<267>();
    Unk_23bda50* top = views->Unk_a7bb80<Unk_23bda50>("TopView");
    field_80 = top;
    field_88 = views->Unk_a7bb80<Unk_23be300>("View_SelectAction");
    Unk_23bee08* side = views->Unk_a7bb80<Unk_23bee08>("ActionSelectSubView");
    field_90 = side;
    UNK_CHECK(field_80 != nullptr);
    UNK_CHECK(field_90 != nullptr);
    UNK_CHECK(field_88 != nullptr);
    Unk_908160(app);
    if (kind == 1 && !Unk_8ebd00(battle, 0))
        Unk_906480(field_80, app->field_670 ? 2 : 0);
    const bool swap = app->field_671;
    const u32 fourth = swap ? 2 : Unk_930fa0_KindOf(app->field_684);
    const u32 fifth = swap ? Unk_930fa0_KindOf(app->field_684) : 2;
    Unk_91c540(reinterpret_cast<Unk_91c480_Self*>(field_88), false, nullptr);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 0, Unk_930fa0_KindOf(app->field_678),
               app->field_672);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 1, Unk_930fa0_KindOf(app->field_688),
               false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 2, Unk_930fa0_KindOf(app->field_680),
               false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 3, Unk_930fa0_KindOf(app->field_67c),
               false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 4, fourth, false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 5, fifth, false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 6, 2, false);
    Unk_91c7c0(reinterpret_cast<Unk_91c480_Self*>(field_88), 7, 2, false);
    const u32 bag = app->field_67c;
    const u64 items = app->field_418;
    const bool last = app->field_673;
    const bool can = static_cast<u8>(battle->Unk_Call<268>()) != 0;
    const bool moves = kind != 2 && can;
    Unk_930fa0_Guide* guide = app->field_380;
    const bool guided = app->field_674;
    Unk_930fa0_Side shown;
    Unk_8ed2e0_call(guide, battle);
    if (last && bag == 0 && items != 0) {
        Unk_239a418_Ref<Unk_930fa0_Bag> held = Unk_24ba5a8->field_90;
        u32 item = held.m_ptr->field_800;
        if (!Unk_908300(app, item))
            item = Unk_9082d0_get(reinterpret_cast<const Unk_9082d0*>(app));
        shown.field_10 = item;
    }
    shown.field_0 = moves;
    shown.field_8 = guided ? 2 : 0;
    shown.field_c = guided && Unk_930fa0_HasGuide(guide);
    Unk_925490_clearField5cc(reinterpret_cast<Unk_925490*>(field_90));
    Unk_925140(field_90, &shown);
    Unk_925470_call(field_90);
    reinterpret_cast<Unk_23be300_Fields*>(field_88)->field_5d4 = 0;
    Unk_931520(this);
    Unk_91c900_call(field_88);
    Unk_ViewE807f0(field_88, false);
}

class Unk_23bfac8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23be300* field_78;
    u8 _80[0x8];
};
PKMN_SIZE_ASSERT(Unk_23bfac8, 0x88);

// 0x7100931bc0
// The start of the state "raid_capture_top" (vtable 0x71023bfad8).
void Unk_23bfac8::vf7() {
    Unk_a7bb80_Views* views = Unk_StateViews(this);
    Unk_23bdd98* app = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(field_68));
    field_70 = Unk_d0c0_String("raid_capture_top");
    field_78 = views->Unk_a7bb80<Unk_23be300>("View_SelectAction");
    Unk_23bee08* side = views->Unk_a7bb80<Unk_23bee08>("ActionSelectSubView");
    Unk_908160(app);
    {
        Unk_91c540_State state;
        state.field_0 = app->field_418 != 0 && Unk_8ebe10(field_8, 1);
        state.field_1 = app->field_ac9;
        state.field_2 = app->field_ac8;
        Unk_91c540(reinterpret_cast<Unk_91c480_Self*>(field_78), true, &state);
    }
    Unk_91c480(field_78);
    Unk_925490_clearField5cc(reinterpret_cast<Unk_925490*>(side));
    {
        Unk_930fa0_Side shown = Unk_930fa0_Side();
        Unk_925140(side, &shown);
    }
    reinterpret_cast<Unk_23be300_Fields*>(field_78)->field_5d4 = 0;
    Unk_ViewE807f0(field_78, false);
    Unk_91c900_call(field_78);
    app->field_acc = 0;
    app->field_ad0 = 0;
}
