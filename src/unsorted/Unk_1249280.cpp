// Scope: common
//
// The start of the bag's "BagStateStart" state in the camp. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_14aad40_Result, 0x59);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);

// The views.
class Unk_23a8f48 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23a9048 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23a8bd8 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_1249280_Top {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x488];
    u32 field_740[9];
    f32 field_764[9];
};
PKMN_OFFSET_ASSERT(Unk_1249280_Top, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1249280_Top, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_1249280_Top, field_764, 0x764);

// Where one of a bag's nine lists was left.
struct Unk_24ba5a8_Place {
    u16 field_0;
    f32 field_4;
    u16 field_8;
};
PKMN_SIZE_ASSERT(Unk_24ba5a8_Place, 0xc);
class Unk_24ba5a8_Places : public Unk_239a418 {
public:
    Unk_24ba5a8_Place Get(bool picking, u32 i) const { return field_470[picking][i]; }

    u8 _60[0x410];
    Unk_24ba5a8_Place field_470[2][9];
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Places, field_470, 0x470);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Places> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
extern const Unk_5cfad0_Literal Unk_23f6100;  // "optionbar"

// The camp's bag.
struct Unk_1249280_Use {
    u32 field_0;
    u32 field_4;
    u8 _8[0xf8];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_1249280_Use, field_100, 0x100);
class Unk_2426780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x38];
    Unk_1249280_Use* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2426780, field_98, 0x98);

struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* view, u32);
void Unk_79f3d0(void* top);
void Unk_79f8d0(void* top);
void Unk_7a0060(void* top, bool);
void Unk_7a0e50(void* top);
void Unk_7a0ff0(void* top);
void Unk_7a17f0(void* top);
void Unk_7a1ba0(void* top);
void Unk_7a2b10(void* top, u32);
void Unk_7a2b80(void* top, u32);
void Unk_7a2de0(void* top);

class Unk_2426910 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_1249280_Top* field_78;
    Unk_23a8f48* field_80;
    Unk_23a9048* field_88;
    Unk_23f6118* field_90;
};
PKMN_OFFSET_ASSERT(Unk_2426910, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2426910, field_90, 0x90);

// The camp's bag: the original doesn't expect it to be of another class.
inline Unk_1249280_Use* Unk_1249280_GetUse(Unk_2426910* state) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(state->field_68.m_ptr)->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = Unk_2426780::Unk_GetType();
    while (type != wanted)
        type = type->field_0;
    return static_cast<Unk_2426780&>(static_cast<Unk_239a418&>(*object)).field_98;
}

inline Unk_14aad40_Result* Unk_1249280_Part(Unk_1249280_Top* top, u64 name) {
    return Unk_14aad40(top->field_2b0, name);
}

// 0x7101249280
void Unk_2426910::vf7() {
    field_70 = Unk_d0c0_String("BagStateStart");
    field_80 = Unk_StateView<Unk_23a8f48>(this, "BagViewFade");
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_80), 0);
    field_78 = reinterpret_cast<Unk_1249280_Top*>(Unk_StateView<Unk_23a8bd8>(this, "BagViewTop"));
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_78), 0);
    field_90 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_eb7730(field_90);
    {
        Unk_239a418_Ref<Unk_24ba5a8_Places> places(Unk_24ba5a8->field_90.m_ptr);
        for (s32 i = 0; i < 9; ++i) {
            const Unk_24ba5a8_Place place = places.m_ptr->Get(false, i);
            field_78->field_740[i] = place.field_0;
            field_78->field_764[i] = place.field_4;
        }
        Unk_79f3d0(field_78);
        Unk_79f8d0(field_78);
        Unk_7a17f0(field_78);
        Unk_7a0060(field_78, false);
        if (Unk_1249280_GetUse(this)->field_4 == 0)
            Unk_7a0ff0(field_78);
    }
    if (Unk_1249280_GetUse(this)->field_100 != 0) {
        field_88 = Unk_StateView<Unk_23a9048>(this, "BagViewShop");
        Unk_7a0e50(field_78);
    }
    Unk_7a2de0(field_78);
    Unk_7a1ba0(field_78);
    Unk_7a2b10(field_78, 0);
    Unk_7a2b80(field_78, 0);
    Unk_1249280_Part(field_78, 0x0d0ee812a05c415d)->field_58_0 = false;
}
