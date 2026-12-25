// Scope: common
//
// The Pokedex's "bunpu_main" state (vtable 0x7102448e28): the map of where a
// Pokemon lives. Its type and thunks are tools/vtables.py's.
#include "contents/pokedex/Unk_dex.h"
#include "unsorted/Unk_add740_Callable.h"

// The view of where a Pokemon lives (vtable 0x7102448660: "ViewBunpu").
class Unk_2448660 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The town map: what it calls when a place is chosen, and when it's left.
class Unk_243c120 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _5e0[0x640 - sizeof(Unk_23f4660)];
    Unk_add740_Callable field_640;
    Unk_add740_Callable field_6c0;
    u8 _740[0x7c0 - 0x740];
    Unk_add740_Callable field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_243c120, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_243c120, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_243c120, field_7c0, 0x7c0);

// The functions of the callables that hold a member function bound to its
// object.
struct Unk_1536a90_Bound;
struct Unk_1536b00_Bound;
struct Unk_1536ac0;
struct Unk_1536ae0;
struct Unk_1536b30;
struct Unk_1536b50;
void Unk_1536a90_call(Unk_1536a90_Bound* bound);
void Unk_1536ab0_update();
void Unk_1536ac0_set(const Unk_1536ac0* from, Unk_1536ac0* to);
void Unk_1536ae0_set(const Unk_1536ae0* from, Unk_1536ae0* to);
void Unk_1536b00_call(Unk_1536b00_Bound* bound, const u16* arg);
void Unk_1536b20_update();
void Unk_1536b30_set(const Unk_1536b30* from, Unk_1536b30* to);
void Unk_1536b50_set(const Unk_1536b50* from, Unk_1536b50* to);

void Unk_15317a0(void* view);
void Unk_1535fe0(void* self);
void Unk_1536020(void* self);
void Unk_15360e0(void* self);
void Unk_1536180(void* self);

// Functions of the map's view: what was pressed, letting go of it, and closing.
struct Unk_1531900;
struct Unk_15317e0;
u32 Unk_1531900_getField5cc(const Unk_1531900* self);
void Unk_15317e0_clearField5cc(Unk_15317e0* self);
void Unk_1531820(void* view);
void Unk_1532310(void* view, u32 arg1);
inline void Unk_ClearInput(Unk_2448660* view) {
    Unk_15317e0_clearField5cc(reinterpret_cast<Unk_15317e0*>(view));
}
void Unk_14490b0(void* map);
void Unk_1536630(void* state, u32 step);
void Unk_15367d0(void* state);

// The event flags of the save data, and another condition.
struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
inline bool Unk_IsSet(u64 key) {
    Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
    return Unk_135a1a0(flags.m_ptr, key);
}
// Nothing sets what it's passed.
struct Unk_969be0_Key {
    void* field_0;
};
struct Unk_969be0_Result {
    u8 _0[0x48a];
    bool field_48a;
};
extern void* Unk_27d6158;
void* Unk_969be0(void* self, void* key);
bool Unk_d25da0();
inline bool Unk_IsForbidden() {
    Unk_969be0_Key key;
    const Unk_969be0_Result* found =
        static_cast<const Unk_969be0_Result*>(Unk_969be0(Unk_27d6158, &key));
    return (found != nullptr && !found->field_48a) || Unk_d25da0();
}

class Unk_2448e28 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448660* field_78;
    Unk_23f6118* field_80;
    Unk_243c120* field_88;
};

// 0x7101535ad0
void Unk_2448e28::vf7() {
    field_70 = Unk_d0c0_String("bunpu_main");
    field_78 = Unk_StateView<Unk_2448660>(this, "ViewBunpu");
    UNK_CHECK(field_78 != nullptr);
    Unk_15317a0(field_78);
    field_80 = Unk_StateView<Unk_23f6118>(this, "OptionBar");
    UNK_CHECK(field_80 != nullptr);
    field_88 = Unk_StateView<Unk_243c120>(this, "TownmapView");
    UNK_CHECK(field_88 != nullptr);
    {
        Unk_add740_Callable& slot = field_88->field_6c0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_1535fe0, &Unk_1536a90_call, &Unk_1536ab0_update,
                                     &Unk_1536ac0_set, &Unk_1536ae0_set);
        slot.Assign(old, callback);
    }
    {
        Unk_add740_Callable& slot = field_88->field_7c0;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_1536020, &Unk_1536b00_call, &Unk_1536b20_update,
                                     &Unk_1536b30_set, &Unk_1536b50_set);
        slot.Assign(old, callback);
    }
    {
        Unk_add740_Callable& slot = field_88->field_640;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(this, &Unk_15360e0, &Unk_1536b00_call, &Unk_1536b20_update,
                                     &Unk_1536b30_set, &Unk_1536b50_set);
        slot.Assign(old, callback);
    }
    Unk_1536180(this);
}

// 0x7101536210
u32 Unk_2448e28::vf8() {
    switch (Unk_1531900_getField5cc(reinterpret_cast<const Unk_1531900*>(field_78))) {
        case 1: {
            Unk_e80580(field_88, 0, true);
            Unk_1531820(field_78);
            Unk_2447af8* app = Unk_DexApp(this);
            if (Unk_GetField7c(app) == 1)
                Unk_SetField78(app, 1);
            else if (Unk_GetField7c(app) != 0 && Unk_GetField7c(app) == 2)
                Unk_SetField78(app, 2);
            else
                Unk_SetField78(app, 0);
            Unk_SetField6c(app, 15);
            return 1;
        }
        case 2:
            Unk_e80580(field_88, 0, true);
            Unk_ClearInput(field_78);
            if (Unk_IsSet(0xeb5178b9a0f65ed4)) {
                Unk_1532310(field_78, 0);
                Unk_SetField6c(Unk_DexApp(this), 20);
            } else if (Unk_IsForbidden()) {
                Unk_1532310(field_78, 1);
                Unk_SetField6c(Unk_DexApp(this), 20);
            } else {
                Unk_SetField6c(Unk_DexApp(this), 19);
            }
            Unk_1531820(field_78);
            return 1;
        case 3: {
            Unk_e80580(field_88, 0, true);
            Unk_1531820(field_78);
            Unk_2447af8* app = Unk_DexApp(this);
            Unk_SetField78(app, 1);
            Unk_SetField6c(app, 15);
            return 1;
        }
        case 4: {
            Unk_2447af8* app = Unk_DexApp(this);
            Unk_151d5a0_set(reinterpret_cast<Unk_151d5a0*>(app),
                            !Unk_151d5b0_getFielda5c(reinterpret_cast<const Unk_151d5b0*>(app)));
            Unk_14490b0(field_88);
            Unk_ClearInput(field_78);
            break;
        }
        case 5:
            Unk_ClearInput(field_78);
            Unk_1536630(this, static_cast<u32>(-1));
            break;
        case 6:
            Unk_ClearInput(field_78);
            Unk_1536630(this, 1);
            break;
    }
    Unk_15367d0(this);
    return 0;
}
