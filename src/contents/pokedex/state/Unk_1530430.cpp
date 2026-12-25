// Scope: common
//
// The Pokedex's "bunpu_in" state (vtable 0x7102448590): it opens the map of
// where a Pokemon lives. Its type and thunks are tools/vtables.py's.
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

// The town map (vtable 0x710243c120: "TownmapView").
class Unk_243c120 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    void Unk_1449290(bool value);
};

// The functions of the views.
struct Unk_1525130;
struct Unk_1525940;
struct Unk_1531910;
void Unk_152a7c0(void* view, u32 arg1);
void Unk_eb75e0(u64 bar);
u32 Unk_1525940_getField5d4(const Unk_1525940* self);
u64 Unk_1525130_getField5d8(const Unk_1525130* self);
void Unk_1531880(void* view);
void Unk_1531910_set(Unk_1531910* self, u32 species, u64 list);
void Unk_1531d00(void* view);
void Unk_1531e80(u64 view, u32 arg1);
void Unk_1532720(void* view, bool none);
void Unk_e806b0(Unk_23f4660* view, bool arg1, bool arg2);

// The functions of the map: the last loads a place by its index.
void Unk_1446ab0(void* map, bool arg1);
void Unk_1446b50(void* map);
void Unk_14486e0(void* map, u32 arg1);
void Unk_1448760(void* map, u64 place);
void Unk_14489a0(void* map);
u64 Unk_1448b70(u64 map, u32 index);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* map, u32 arg1);
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430* self, void* key);
inline void Unk_Play(const Unk_23f4760* parts, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), &key);
}

// The Pokedex app's functions.
struct Unk_151c350;
struct Unk_151ca40;
void Unk_151c350_set(Unk_151c350* self);
u64 Unk_151ca40_getFielda8Ptr(Unk_151ca40* self);
void Unk_151d0a0(void* app, u32 species);
bool Unk_151d320(void* app, u64 place);

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
u32 Unk_1379160(const Unk_2432ae0* dex);

class Unk_2448590 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448020* field_78;
    Unk_2448660* field_80;
    Unk_243c120* field_88;
};

// The hash of "": no place.
static const u64 Unk_kNone = 0xcbf29ce484222645;

// 0x7101530430
void Unk_2448590::vf7() {
    field_70 = Unk_d0c0_String("bunpu_in");
    Unk_2447af8* app = Unk_DexApp(this);
    Unk_151c350_set(reinterpret_cast<Unk_151c350*>(app));
    u32 species = Unk_1379160(Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr);
    field_78 = Unk_StateView<Unk_2448020>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_152a7c0(field_78, 3);
    Unk_eb75e0(reinterpret_cast<u64>(Unk_StateView<Unk_23f6118>(this, "OptionBar")));
    field_80 = Unk_StateView<Unk_2448660>(this, "ViewBunpu");
    UNK_CHECK(field_80 != nullptr);
    if (Unk_GetField7c(app) == 1) {
        Unk_1531910_set(reinterpret_cast<Unk_1531910*>(field_80), species,
                        Unk_151ca40_getFielda8Ptr(reinterpret_cast<Unk_151ca40*>(app)));
    } else if (Unk_GetField7c(app) == 2) {
        Unk_2447cf0* details = Unk_StateView<Unk_2447cf0>(this, "ViewDetails");
        species = Unk_1525940_getField5d4(reinterpret_cast<const Unk_1525940*>(details));
        Unk_1531910_set(reinterpret_cast<Unk_1531910*>(field_80), species,
                        Unk_1525130_getField5d8(reinterpret_cast<const Unk_1525130*>(details)));
    } else {
        Unk_1531910_set(reinterpret_cast<Unk_1531910*>(field_80), species, 0);
    }
    Unk_e806b0(field_80, true, true);
    Unk_1531880(field_80);
    field_88 = Unk_StateView<Unk_243c120>(this, "TownmapView");
    UNK_CHECK(field_88 != nullptr);
    Unk_1446b50(field_88);
    Unk_1446ab0(field_88, false);
    field_88->Unk_1449290(false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_88), 2);
    Unk_Play(&field_88->field_100, 0x3b8f5513c2470901);
    Unk_e806b0(field_88, true, true);
    Unk_14486e0(field_88, 0);
    Unk_14489a0(field_88);
    Unk_151d0a0(app, species);
    bool any = false;
    u64 place;
    for (u32 i = 0; (place = Unk_1448b70(reinterpret_cast<u64>(field_88), i)) != Unk_kNone; ++i) {
        if (Unk_151d320(app, place)) {
            Unk_1448760(field_88, place);
            any = true;
        }
    }
    Unk_1532720(field_80, !any);
    Unk_1531d00(field_80);
    Unk_1531e80(reinterpret_cast<u64>(field_80), 0);
}
