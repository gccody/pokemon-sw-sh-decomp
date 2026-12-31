// Scope: common
//
// Joins the battle app's views to each other (the actions' and the moves', each with the view
// beside it) and shows the time that's left. Placeholder names: rename once the classes are known.
#include "contents/common/views.h"

// The app's battle. Two of its virtual functions are called by their slots: it has more than 266
// before them.
struct Unk_90a6d0_Battle {
    template <u32 Slot, class R>
    R Unk_Call() {
        using Function = R (*)(Unk_90a6d0_Battle*);
        return (*reinterpret_cast<Function* const*>(this))[Slot](this);
    }
};

// What the app's handle holds (its type 0x7100967370).
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x370 - 0x60];
    Unk_90a6d0_Battle* field_370;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);

class Unk_90a6d0_Other {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};

struct Unk_90a6d0_App {
    u8 _0[0x2c8];
    Unk_90a6d0_Other* field_2c8;
    u8 _2d0[0x548 - 0x2d0];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_90a6d0_App, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_90a6d0_App, field_548, 0x548);

// The views: the actions', the moves' and the time's (whose lookup is out of line, 0x71008eb4f0).
class Unk_23be300 : public Unk_23f4660 {};
class Unk_23be158 : public Unk_23f4660 {};
class Unk_23be058 : public Unk_23f4660 {};
template <>
bool Unk_61a530<Unk_23be300>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23be158>(Unk_239a498* object);
template <>
Unk_23be058* Unk_a7bb80_Views::Unk_a7bb80<Unk_23be058>(const Unk_5cfaf0_Name& name);

void Unk_e7f440(void* views, u32 arg1);
void Unk_91c940(void* view, void* side);
void Unk_919190(void* view, void* side);
void Unk_917090(void* view, u32 arg1);
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
void Unk_90ab60(void* app);

// A view by its name, whatever its class.
inline Unk_23f4660* Unk_FindView(Unk_a7bb80_Views* views, const Unk_5cfaf0_Name& name) {
    auto it = Unk_FindIf(views->field_78.begin(), views->field_78.end(), [name](Unk_23f4660* view) {
        return view->field_5c0.Unk_5cfaf0() == name;
    });
    if (it == views->field_78.end())
        return nullptr;
    return *it;
}

inline Unk_23bdd98* Unk_90a6d0_Get(Unk_90a6d0_App* self) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(self->field_2c8->vf2()));
    UNK_CHECK(handle.m_ptr != nullptr);
    return Unk_DynamicCast<Unk_23bdd98>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

// 0x710090a6d0
void Unk_90a6d0(Unk_90a6d0_App* self) {
    Unk_a7bb80_Views* views = self->field_548;
    Unk_e7f440(views, 0);
    Unk_23be300* actions = views->Unk_a7bb80<Unk_23be300>("View_SelectAction");
    Unk_23be158* moves = views->Unk_a7bb80<Unk_23be158>("View_SelectWaza");
    Unk_23f4660* actionSide = Unk_FindView(views, "ActionSelectSubView");
    Unk_23f4660* moveSide = Unk_FindView(views, "WazaSelectSubView");
    Unk_23be058* time = views->Unk_a7bb80<Unk_23be058>("RemainTimeView");
    Unk_91c940(actions, actionSide);
    Unk_919190(moves, moveSide);
    Unk_23bdd98* app = Unk_90a6d0_Get(self);
    UNK_CHECK(app != nullptr);
    Unk_917090(time, app->field_370->Unk_Call<275, bool>());
    Unk_e806b0(time, true, true);
    app = Unk_90a6d0_Get(self);
    UNK_CHECK(app != nullptr);
    if (app->field_370->Unk_Call<267, u32>() == 2)
        Unk_90ab60(self);
}
