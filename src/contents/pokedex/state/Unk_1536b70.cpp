// Scope: common
//
// The Pokedex's "details_in" state (vtable 0x7102448ef8): it opens the page of
// a Pokemon. Its type and thunks are tools/vtables.py's.
#include "battle/battle_engine/Unk_1379600.h"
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

// The functions of the views.
struct Unk_1524910;
struct Unk_1527be0;
struct Unk_1529670;
struct Unk_15327a0;
void Unk_1524870(void* view);
void Unk_1524910_call(Unk_1524910* self, u32 species, u64 list);
void Unk_1527be0_set(Unk_1527be0* self, bool value);
const u32* Unk_1529670_getField5d0Ptr(Unk_1529670* self);
void Unk_152a740(void* view);
void Unk_152a7c0(void* view, u32 arg1);
const u32* Unk_15327a0_getField5d8(const Unk_15327a0* self);
void Unk_e806b0(Unk_23f4660* view, bool arg1, bool arg2);
inline void Unk_SetSpecies(Unk_2447cf0* view, u32 species, const u32* list) {
    Unk_1524910_call(reinterpret_cast<Unk_1524910*>(view), species, reinterpret_cast<u64>(list));
}

// The Pokedex app's functions.
struct Unk_151c320;
struct Unk_151c350;
struct Unk_151ca40;
struct Unk_151d590;
struct Unk_151d5c0;
void Unk_151c320_setField7c(Unk_151c320* self, u32 value);
void Unk_151c350_set(Unk_151c350* self);
const u32* Unk_151ca40_getFielda8Ptr(Unk_151ca40* self);
u32 Unk_151d590_getField740(const Unk_151d590* self);
bool Unk_151d5c0_check(const Unk_151d5c0* self);

// The species it goes through.
inline const u32* Unk_List(Unk_2447af8* app) {
    return Unk_151ca40_getFielda8Ptr(reinterpret_cast<Unk_151ca40*>(app));
}

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
void Unk_1379150(Unk_2432ae0* dex, u16 species);
u32 Unk_1379160(const Unk_2432ae0* dex);
inline Unk_2432ae0* Unk_Dex() {
    return Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
}

class Unk_2448ef8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448020* field_78;
    Unk_2447cf0* field_80;
};

// 0x7101536b70
void Unk_2448ef8::vf7() {
    field_70 = Unk_d0c0_String("details_in");
    Unk_2447af8* app = Unk_DexApp(this);
    Unk_151c350_set(reinterpret_cast<Unk_151c350*>(app));
    field_78 = Unk_StateView<Unk_2448020>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_152a7c0(field_78, 2);
    Unk_152a740(field_78);
    field_80 = Unk_StateView<Unk_2447cf0>(this, "ViewDetails");
    UNK_CHECK(field_80 != nullptr);
    Unk_1527be0_set(reinterpret_cast<Unk_1527be0*>(field_80),
                    Unk_151d5c0_check(reinterpret_cast<const Unk_151d5c0*>(app)));
    field_80->Unk_1525470(Unk_StateView<Unk_23f6118>(this, "OptionBar"));
    if (Unk_GetField7c(app) == 1) {
        Unk_2432ae0* dex = Unk_Dex();
        Unk_SetSpecies(field_80, Unk_1379160(dex), Unk_List(app));
    } else if (Unk_GetField7c(app) == 0) {
        u32 species = Unk_151d590_getField740(reinterpret_cast<const Unk_151d590*>(app));
        Unk_1379150(Unk_Dex(), species);
        Unk_2447e50* top = Unk_StateView<Unk_2447e50>(this, "ViewTop");
        Unk_SetSpecies(field_80, species,
                       Unk_1529670_getField5d0Ptr(reinterpret_cast<Unk_1529670*>(top)));
    } else if (Unk_GetField7c(app) == 3) {
        Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
        const u32* list = Unk_15327a0_getField5d8(
            reinterpret_cast<const Unk_15327a0*>(Unk_StateView<Unk_2448660>(this, "ViewBunpu")));
        Unk_SetSpecies(field_80, Unk_1379160(dex), list);
        if (list == Unk_List(app))
            Unk_151c320_setField7c(reinterpret_cast<Unk_151c320*>(app), 1);
        else
            Unk_151c320_setField7c(reinterpret_cast<Unk_151c320*>(app), 0);
    } else {
        Unk_2432ae0* dex = Unk_Dex();
        Unk_SetSpecies(field_80, Unk_1379160(dex), nullptr);
    }
    Unk_e806b0(field_80, true, true);
    Unk_1524870(field_80);
}
