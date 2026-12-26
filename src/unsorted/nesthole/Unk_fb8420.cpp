// Scope: common
//
// What a den's app is told of the Pokémon that's in it (0x7100fb8420): its species and form, by the
// record or from the network, and what it can be.
#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_1074ff0;
struct Unk_1075000;
struct Unk_1075010;
struct Unk_1075020;
struct Unk_1075030;
struct Unk_1075040;
struct Unk_1075050;
struct Unk_1075060;
struct Unk_1078430;

// A Pokémon that isn't there yet (src/contents/pokecamp/source/Unk_1184950.cpp has it too).
struct Unk_fb8420_Desc {
    Unk_fb8420_Desc() {
        for (s16& value : field_36)
            value = -1;
    }

    u64 field_0 = 0;
    bool field_8 = false;
    s64 field_10 = -1;
    struct Pair {
        Pair(s32 first, u32 second) : field_0(first), field_4(second) {}

        s32 field_0;
        u32 field_4;
    };
    Pair field_18 = {-1, 3};
    s64 field_20 = -1;
    u32 field_28 = 0x37b;
    u16 field_2c = 0;
    u16 field_2e = 1;
    u16 field_30 = 0xff;
    u16 field_32 = 0xffff;
    u16 field_34 = 0x1ff;
    s16 field_36[6];
    u32 field_44 = 0xffff;
    bool field_48 = false;
    u16 field_4a = 0x100;
    u16 field_4c = 0x100;
};
PKMN_OFFSET_ASSERT(Unk_fb8420_Desc, field_4c, 0x4c);

class Unk_23a7aa8 : public Unk_239a418 {
public:
    Unk_23a7aa8(void* allocator, void* desc);

    u8 _60[0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

class Unk_2401e68 : public Unk_239a418 {
public:
    u8 _60[0x8];
    const Unk_762fd0* field_68;
    u8 _70[0xc0];
    u8 field_130[0x248];
    u8 field_378;
    u8 field_379;
    bool field_37a;
    bool field_37b;
    bool field_37c;
    u8 _37d[0x9];
    u8 field_386;
    u8 field_387;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_386, 0x386);

class Unk_2402d18 : public Unk_239a418 {
public:
    bool field_60;
    bool field_61;
    bool field_62;
    Unk_12f9ef0_Info field_64;
    u8 field_80;
    u8 field_81;
    u8 field_82;
    u32 field_84;
    u8 field_88;
    u32 field_8c;
    u8 _90[0x1a0];
    bool field_230;
};
PKMN_OFFSET_ASSERT(Unk_2402d18, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_230, 0x230);

struct Unk_106f340_S0 {
    u64 _0[0x3];
    u8 field_18;
};

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_2401e68> Unk_Lock<Unk_2401e68>(Unk_239a418_Handle*);
Unk_106f340_S0 Unk_106f340(void*);
u8* Unk_1078430_getField60Ptr(Unk_1078430*);
u32 Unk_1074ff0_getField0(const Unk_1074ff0*);
u16 Unk_1075000_getField4(const Unk_1075000*);
u32 Unk_1075010_getField8(const Unk_1075010*);
bool Unk_1075020_getFieldc(const Unk_1075020*);
bool Unk_1075030_getFieldd(const Unk_1075030*);
u32 Unk_1075040_getField10(const Unk_1075040*);
u32 Unk_1075050_getField14(const Unk_1075050*);
u8 Unk_1075060_getField18(const Unk_1075060*);
u32 Unk_768f00(void*);
u32 Unk_768fa0(void*);

// What a Pokémon is like, its species' own form taken as the first.
inline void Unk_fb8420_Set(Unk_12f9ef0_Info* info,
                           u32 species,
                           u16 form,
                           u32 field_8,
                           bool field_c,
                           bool field_d,
                           u32 field_10,
                           u32 field_14,
                           u8 field_18) {
    info->field_0 = species;
    info->field_4 = form;
    info->field_8 = field_8;
    info->field_c = field_c;
    info->field_d = field_d;
    info->field_10 = field_10;
    info->field_14 = field_14;
    info->field_18 = field_18;
    if (form == 1 && species == 0x37a)
        info->field_4 = 0;
}

// NON_MATCHING: 0.944: the form is widened right after it's read and tested before the species in
// the original, the species first here.
// 0x7100fb8420
void Unk_fb8420(Unk_2402d18* self, Unk_239a418_Ref<Unk_239a418> source) {
    const Unk_239a418_Ref<Unk_2401e68> data =
        Unk_Lock<Unk_2401e68>(reinterpret_cast<Unk_239a418_Handle*>(source.m_ptr));
    self->field_60 = data.m_ptr->field_37c;
    self->field_61 = data.m_ptr->field_37a;
    self->field_62 = data.m_ptr->field_37b;
    if (self->field_60) {
        Unk_12f9ef0(&self->field_64, data.m_ptr->field_68);
    } else {
        const Unk_106f340_S0 look = Unk_106f340(
            Unk_1078430_getField60Ptr(reinterpret_cast<Unk_1078430*>(data.m_ptr->field_130)) + 4);
        Unk_fb8420_Set(&self->field_64,
                       Unk_1074ff0_getField0(reinterpret_cast<const Unk_1074ff0*>(&look)),
                       Unk_1075000_getField4(reinterpret_cast<const Unk_1075000*>(&look)),
                       Unk_1075010_getField8(reinterpret_cast<const Unk_1075010*>(&look)),
                       Unk_1075020_getFieldc(reinterpret_cast<const Unk_1075020*>(&look)),
                       Unk_1075030_getFieldd(reinterpret_cast<const Unk_1075030*>(&look)),
                       Unk_1075050_getField14(reinterpret_cast<const Unk_1075050*>(&look)),
                       Unk_1075040_getField10(reinterpret_cast<const Unk_1075040*>(&look)),
                       Unk_1075060_getField18(reinterpret_cast<const Unk_1075060*>(&look)));
    }
    const u8 first = data.m_ptr->field_386;
    const u8 second = data.m_ptr->field_387;
    u32 kind;
    if (first == 6 && second == 6)
        kind = 2;
    else
        kind = first != 6 && second == 6;
    Unk_fb8420_Desc desc;
    desc.field_28 = self->field_64.field_0;
    desc.field_2c = self->field_64.field_4;
    Unk_239a418_Allocator* heap = self->field_8;
    const Unk_239a418_Ref<Unk_23a7aa8> pokemon(Unk_New().Create<Unk_23a7aa8>(heap, heap, &desc));
    self->field_80 = Unk_768f00(pokemon.m_ptr);
    self->field_81 = Unk_768fa0(pokemon.m_ptr);
    self->field_82 = data.m_ptr->field_379;
    self->field_84 = kind;
    self->field_88 = data.m_ptr->field_378;
    self->field_8c = !self->field_230;
    self->field_230 = false;
}
