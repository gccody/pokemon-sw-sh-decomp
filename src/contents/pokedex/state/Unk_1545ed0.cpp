// Scope: common
//
// The Pokedex's "add_pokemon" state (vtable 0x7102449c40): its type and thunks
// are tools/vtables.py's.
#include "contents/pokedex/Unk_register.h"

// A Pokemon: its HP, whether it's an egg, its species, form and held item.
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_762d90;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);
u16 Unk_762d70_call(const Unk_762d70* self);
void Unk_762d90_call(const Unk_762d90* self, u16 item);
u32 Unk_765520(void* pokemon);
bool Unk_767950(void* pokemon, u32 arg1);
void Unk_768270(void* pokemon, u16 form, void* arg2);
u32 Unk_768a10(void* pokemon, u16 item);

inline u16 Unk_Item(void* pokemon) {
    return Unk_762d70_call(static_cast<const Unk_762d70*>(pokemon));
}

// What the save data holds: the items (+0x1d8), the setting of what to do with
// a caught Pokemon (+0x1f0) and the Pokedex (+0x1f8).
struct Unk_762fd0;
class Unk_2432ae0 : public Unk_239a418 {
public:
    void Unk_1379aa0(const Unk_762fd0* pokemon, u32 arg1);
};
struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[0x1f0 - 0x1e0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
    Unk_239a418_Ref2<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_13576f0;
u32 Unk_13576f0_get(const Unk_13576f0* self);
class Unk_2432458;
bool Unk_1367100(Unk_2432458* items, u16 item, u16 count, bool arg3);

inline u32 Unk_CatchSetting() {
    Unk_239a418_Ref<Unk_239a418> settings = Unk_24ba4e0->field_1f0;
    return Unk_13576f0_get(reinterpret_cast<const Unk_13576f0*>(settings.m_ptr));
}
inline bool Unk_AddItem(u16 item) {
    Unk_239a418_Ref<Unk_239a418> items = Unk_24ba4e0->field_1d8;
    return Unk_1367100(reinterpret_cast<Unk_2432458*>(items.m_ptr), item, 1, true);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_MessageText(Unk_2449670* view,
                                                    u32 message,
                                                    void* pokemon,
                                                    void* other,
                                                    u32 item) {
    return Unk_1541340(view, message, reinterpret_cast<u64>(pokemon), reinterpret_cast<u64>(other),
                       item);
}

class Unk_2449c40 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    // Shows a message and its menu, then goes to step `next`.
    void Unk_1546560(u32 message, void* pokemon, u32 next, s32 cancel);
    // Shows a message, then goes to step `next` once it's read.
    void Unk_Show(Unk_239a418_Ref<Unk_239a418> text, u32 next) {
        Unk_e806b0(field_80, true, true);
        Unk_ViewE807f0(field_80, false);
        Unk_eb8930_Params params;
        params.field_0 = text.m_ptr;
        field_80->Unk_eb8930(params);
        field_88 = 0;
        field_8c = next;
    }

    Unk_2449670* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    u32 field_8c;
};
// How many items a message's menu has.
u32 Unk_15417f0(u64 view, u32 message);

// 0x7101546560
void Unk_2449c40::Unk_1546560(u32 message, void* pokemon, u32 next, s32 cancel) {
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params params;
    params.field_0 = Unk_MessageText(field_78, message, pokemon, nullptr, Unk_Item(pokemon)).m_ptr;
    Unk_eb8ec0_Params menu;
    for (u32 i = 0; i < Unk_15417f0(reinterpret_cast<u64>(field_78), message); ++i)
        (&menu.field_0.field_0)[i] = Unk_1541600(field_78, message, i, pokemon).m_ptr;
    menu.field_3a = cancel;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(params, menu);
    field_88 = next;
}

// Whether another Pokemon than the chosen slot's can battle.
inline bool Unk_AnotherCanBattle(const Unk_239a418_Ref2<Unk_239a418>& party,
                                 const Unk_153bdb0_Result* data) {
    for (u32 i = 0; i < Unk_CountPokemon(party); ++i) {
        if (i == data->field_14)
            continue;
        void* pokemon = Unk_AsParty(party)->vf10(i);
        if (Unk_765520(pokemon) != 0 && !Unk_767950(pokemon, 2))
            return true;
    }
    return false;
}

// NON_MATCHING: the lookup of "SystemMessageView" isn't inlined here. It is, and
// this matches, with Unk_2449670::Unk_GetType inline; but then this file emits a
// larger copy of Unk_a7bb80<Unk_2449670> than the one the linker kept (the
// original at 0x710153f320), and check.py takes this one for it.
// 0x7101545ed0
void Unk_2449c40::vf7() {
    field_70 = Unk_d0c0_String("add_pokemon");
    field_78 = Unk_StateView<Unk_2449670>(this, "ViewDetails");
    UNK_CHECK(field_78 != nullptr);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_2449478* app = Unk_RegisterApp(this);
    Unk_153bdb0_Result* data = Unk_RegisterData(app);
    if (!data->field_18) {
        if (Unk_153beb0(app, 0, 6)) {
            Unk_Show(Unk_MessageText(field_78, 3, data->field_8, nullptr, 0), 1);
            data->field_1c = 0;
        } else if (Unk_CatchSetting() == 1) {
            Unk_Show(Unk_MessageText(field_78, 5, data->field_8, nullptr, 0), 1);
            Unk_153beb0(app, 1, 6);
            data->field_1c = 0;
        } else {
            field_88 = 2;
        }
        return;
    }
    if (data->field_14 == 6) {
        field_88 = 2;
    } else {
        Unk_239a418_Ref2<Unk_239a418> party = Unk_GetParty();
        if ((Unk_765520(data->field_8) == 0 || Unk_767950(data->field_8, 2)) &&
            !Unk_AnotherCanBattle(party, data)) {
            Unk_Show(Unk_MessageText(field_78, 7, nullptr, nullptr, 0), 2);
        } else {
            void* pokemon = Unk_AsParty(party)->vf10(data->field_14);
            if (Unk_Item(pokemon) != 0) {
                Unk_1546560(8, pokemon, 4, -1);
            } else {
                Unk_Show(Unk_MessageText(field_78, 4, data->field_8, pokemon, 0), 1);
                Unk_153beb0(app, 2, data->field_14);
                data->field_1c = 0;
            }
        }
    }
    data->field_18 = false;
}

// 0x71015466d0
u32 Unk_2449c40::vf8() {
    Unk_2449478* app = Unk_RegisterApp(this);
    Unk_153bdb0_Result* data = Unk_RegisterData(app);
    switch (field_88) {
        case 0:
            if (field_80->Unk_IsDoneEb8e80())
                field_88 = field_8c;
            break;
        case 1:
            app->Unk_SetField6c(2);
            return 1;
        case 2:
            Unk_1546560(2, data->field_8, 3, 1);
            data->field_14 = 6;
            break;
        case 3:
            if (!field_80->Unk_IsDoneEb8e80())
                break;
            switch (Unk_Answer(field_80)) {
                case 0:
                    Unk_Show(Unk_MessageText(field_78, 6, nullptr, nullptr, 0), 1);
                    data->field_1c = 1;
                    break;
                case 1:
                    if (Unk_Item(data->field_8) != 0) {
                        Unk_1546560(8, data->field_8, 4, -1);
                    } else {
                        Unk_Show(Unk_MessageText(field_78, 5, data->field_8, nullptr, 0), 1);
                        Unk_153beb0(app, 1, 6);
                        data->field_1c = 0;
                    }
                    break;
                case 2:
                    data->field_1c = 2;
                    field_88 = 1;
                    break;
                case 3:
                    data->field_1c = 3;
                    field_88 = 1;
                    break;
            }
            break;
        case 4: {
            if (!field_80->Unk_IsDoneEb8e80())
                break;
            Unk_239a418_Ref2<Unk_239a418> party = Unk_GetParty();
            switch (Unk_Answer(field_80)) {
                case 0: {
                    void* pokemon = data->field_14 == 6 ? data->field_8
                                                        : Unk_AsParty(party)->vf10(data->field_14);
                    u32 item = Unk_Item(pokemon);
                    if (Unk_AddItem(item)) {
                        u32 form = Unk_768a10(pokemon, 0);
                        if (Unk_762940_call(static_cast<const Unk_762940*>(pokemon)) !=
                            static_cast<u16>(form)) {
                            u32 species = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
                            if (species == 773 || species == 493) {
                                Unk_768270(pokemon, form, nullptr);
                                Unk_239a418_Ref2<Unk_2432ae0> dex = Unk_24ba4e0->field_1f8;
                                dex.m_ptr->Unk_1379aa0(static_cast<const Unk_762fd0*>(pokemon), 0);
                            }
                        }
                        Unk_762d90_call(static_cast<const Unk_762d90*>(pokemon), 0);
                        Unk_Show(Unk_MessageText(field_78, 9, nullptr, nullptr, item), 5);
                    } else {
                        Unk_Show(Unk_MessageText(field_78, 10, nullptr, nullptr, 0), 5);
                    }
                    break;
                }
                case 1:
                    field_88 = 5;
                    break;
            }
            break;
        }
        case 5:
            if (data->field_14 == 6) {
                Unk_Show(Unk_MessageText(field_78, 5, data->field_8, nullptr, 0), 1);
                Unk_153beb0(app, 1, 6);
            } else {
                Unk_239a418_Ref2<Unk_239a418> party = Unk_GetParty();
                void* pokemon = Unk_AsParty(party)->vf10(data->field_14);
                Unk_Show(Unk_MessageText(field_78, 4, data->field_8, pokemon, 0), 1);
                Unk_153beb0(app, 2, data->field_14);
            }
            data->field_1c = 0;
            break;
    }
    return 0;
}
