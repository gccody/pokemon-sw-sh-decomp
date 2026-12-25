// Scope: common
//
// The Pokedex's "fly" state (vtable 0x7102449268): it asks whether to fly to
// the place chosen on the map. Its type and thunks are tools/vtables.py's.
#include "contents/common/views.h"
#include "contents/pokedex/Unk_dex.h"

// The view of where a Pokemon lives (vtable 0x7102448660: "ViewBunpu").
class Unk_2448660 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The town map ("TownmapView"), and the place chosen on it.
class Unk_243c120 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
u64 Unk_1447d70(void* map);
void Unk_1447e00(void* map, void* place);

// The question with a place's name, and its answers.
Unk_239a418_Ref<Unk_239a418> Unk_15324f0(void* view, u64 place);
Unk_239a418_Ref<Unk_239a418> Unk_15324d0(u64 view, u32 answer);

struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);
void Unk_e806b0(Unk_23f4660* view, bool arg1, bool arg2);
struct Unk_eb8ea0;
u32 Unk_eb8ea0_get(const Unk_eb8ea0* self);

// Where the Pokedex app goes when it's left.
struct Unk_151c2d0;
struct Unk_151c2d0_Result {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_151c2d0_Result, field_10, 0x10);
Unk_151c2d0_Result* Unk_151c2d0_getField60(const Unk_151c2d0* self);

class Unk_2449268 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448660* field_78;
    Unk_23f6218* field_80;
    Unk_243c120* field_88;
};

// 0x7101539420
void Unk_2449268::vf7() {
    field_70 = Unk_d0c0_String("fly");
    field_78 = Unk_StateView<Unk_2448660>(this, "ViewBunpu");
    UNK_CHECK(field_78 != nullptr);
    field_88 = Unk_StateView<Unk_243c120>(this, "TownmapView");
    UNK_CHECK(field_88 != nullptr);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params params;
    Unk_eb8ec0_Params menu;
    params.field_0 = Unk_15324f0(field_78, Unk_1447d70(field_88)).m_ptr;
    menu.field_0.field_0 = Unk_15324d0(reinterpret_cast<u64>(field_78), 0).m_ptr;
    menu.field_0.field_8 = Unk_15324d0(reinterpret_cast<u64>(field_78), 1).m_ptr;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(params, menu);
}

// The class's vf8. Written as a function because it returns a bool, while
// Unk_23f43c8 declares its vf8 with a u32.
// 0x7101539850
bool Unk_1539850(Unk_2449268* self) {
    if (!self->field_80->Unk_IsDoneEb8e80())
        return false;
    Unk_2447af8* app = Unk_DexApp(self);
    switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80))) {
        case 0: {
            Unk_151c2d0_Result* result =
                Unk_151c2d0_getField60(reinterpret_cast<const Unk_151c2d0*>(app));
            result->field_4 = 1;
            Unk_1447e00(self->field_88, &result->field_10);
            Unk_SetField6c(app, 2);
            return true;
        }
        case 1:
            Unk_SetField6c(app, 14);
            return true;
    }
    return false;
}
