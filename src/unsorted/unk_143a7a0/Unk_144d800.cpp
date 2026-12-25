// Scope: common
//
// The town map's "StateCursorControl" state (vtable 0x710243c750): what the
// map calls while its cursor is moved. Its type and thunks are
// tools/vtables.py's.
#include "contents/common/framework.h"
#include "unsorted/Unk_add740_Callable.h"

// A list of the map's (0x71014e1a00: it's active, or not).
void Unk_14e1a00(void* list, bool active);

// The town map (vtable 0x710243c120: "ViewMain").
class Unk_243c120 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // Its members start in Unk_23f4660's tail padding (0x5cb).
    u8 _5cb[0x634 - 0x5cb];
    u16 field_634;
    Unk_add740_Callable field_640;
    Unk_add740_Callable field_6c0;
    Unk_add740_Callable field_740;
    Unk_add740_Callable field_7c0;
    u32 field_840;
    u8 _844[0x31c0 - 0x844];
    void* field_31c0;
    void* field_31c8;
};
PKMN_OFFSET_ASSERT(Unk_243c120, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_243c120, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_243c120, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_243c120, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_243c120, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_243c120, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_243c120, field_31c0, 0x31c0);

// The name "OptionBar", in static data.
extern Unk_5cfad0_Literal Unk_23f6100;

// The functions of the callables that hold a member function bound to its
// object.
struct Unk_144eb90_Bound;
struct Unk_144ec00_Bound;
struct Unk_144ebc0;
struct Unk_144ebe0;
struct Unk_144ec30;
struct Unk_144ec50;
void Unk_144eb90_call(Unk_144eb90_Bound* bound, const u16* arg);
void Unk_144ebb0_update();
void Unk_144ebc0_set(const Unk_144ebc0* from, Unk_144ebc0* to);
void Unk_144ebe0_set(const Unk_144ebe0* from, Unk_144ebe0* to);
void Unk_144ec00_call(Unk_144ec00_Bound* bound);
void Unk_144ec20_update();
void Unk_144ec30_set(const Unk_144ec30* from, Unk_144ec30* to);
void Unk_144ec50_set(const Unk_144ec50* from, Unk_144ec50* to);

// What the callables call.
struct Unk_144dd60;
void Unk_144dce0(void* self);
void Unk_144dd20(void* self);
void Unk_144dd60_call(const Unk_144dd60* self, u64 arg1);
void Unk_144dd70(void* self);

class Unk_243c740 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_243c120* field_78;
    Unk_23f6118* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_243c740, field_88, 0x88);

// 0x710144d800
void Unk_243c740::vf7() {
    field_70 = Unk_d0c0_String("StateCursorControl");
    field_78 = Unk_StateView<Unk_243c120>(this, "ViewMain");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    {
        Unk_add740_Callable& slot = field_78->field_640;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_144dce0, &Unk_144eb90_call, &Unk_144ebb0_update,
                                     &Unk_144ebc0_set, &Unk_144ebe0_set);
        slot.Assign(old, callback);
    }
    {
        Unk_add740_Callable& slot = field_78->field_6c0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_144dd20, &Unk_144ec00_call, &Unk_144ec20_update,
                                     &Unk_144ec30_set, &Unk_144ec50_set);
        slot.Assign(old, callback);
    }
    {
        Unk_add740_Callable& slot = field_78->field_740;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_144dd60_call, &Unk_144eb90_call,
                                     &Unk_144ebb0_update, &Unk_144ebc0_set, &Unk_144ebe0_set);
        slot.Assign(old, callback);
    }
    {
        Unk_add740_Callable& slot = field_78->field_7c0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_144dd70, &Unk_144eb90_call, &Unk_144ebb0_update,
                                     &Unk_144ebc0_set, &Unk_144ebe0_set);
        slot.Assign(old, callback);
    }
    Unk_243c120* view = field_78;
    view->field_840 = 0;
    view->field_634 = 0;
    if (view->field_6c0.field_0.field_0 != nullptr)
        view->field_6c0.field_0.field_0(view->field_6c0.field_20);
    view = field_78;
    Unk_14e1a00(view->field_31c0, true);
    Unk_14e1a00(view->field_31c8, true);
    field_88 = 0;
}
