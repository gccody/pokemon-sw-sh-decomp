// Scope: common
//
// The experience items give (game/bag). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_7658a0;
u32 Unk_762930_call(const Unk_762930* pokemon);
u32 Unk_762940_call(const Unk_762940* pokemon);
u32 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_7658a0_call(const Unk_7658a0* pokemon);
void Unk_76bd60(u32 species, u32 form);
u32 Unk_76bdf0(u8 level);

class Unk_7bc370_Party {
public:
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
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_7bc370_Data {
    u8 _0[0x10];
    Unk_7bc370_Party* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7bc370_Data, field_1c, 0x1c);

class Unk_23a8358 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x38];
    Unk_7bc370_Data* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_98, 0x98);

struct Unk_7bc370_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7bc370_Self, field_68, 0x68);

// The state's app: it has to be one (nothing stops the search).
static inline Unk_23a8358& Unk_7bc370_App(Unk_7bc370_Self* self) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(self->field_68->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_23a8358&>(*object);
}

// 0x71007bc370: what `count` of `item` give the Pokemon that's picked.
u32 Unk_7bc370(void* a0, u16 item, u16 count) {
    Unk_7bc370_Self* self = static_cast<Unk_7bc370_Self*>(a0);
    if (item >= 1124 && item <= 1128) {  // the Exp. Candies
        u32 exp;
        switch (item) {
            case 1124:
                exp = 100;
                break;
            case 1125:
                exp = 800;
                break;
            case 1126:
                exp = 3000;
                break;
            case 1127:
                exp = 10000;
                break;
            case 1128:
                exp = 30000;
                break;
            default:
                return 0;
        }
        return exp * count;
    }
    if (item != 50)  // the Rare Candy: the levels' experience
        return 0;
    Unk_7bc370_Data* data = Unk_7bc370_App(self).field_98;
    Unk_239a418* pokemon = data->field_10->vf10(data->field_1c);
    u32 level = Unk_764b40(pokemon);
    Unk_76bd60(Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon)),
               Unk_762940_call(reinterpret_cast<const Unk_762940*>(pokemon)));
    return Unk_76bdf0(level + count) -
           Unk_7658a0_call(reinterpret_cast<const Unk_7658a0*>(pokemon));
}
