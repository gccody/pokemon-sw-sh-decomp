// Scope: common
// Steps of the battle scene's view system: each records its number in
// Unk_27d6bc0, says which positions it's about and starts what it shows
// (Unk_95a2a0's effects, Unk_95ae30's sequences). Beside
// src/unsorted/Unk_9b34e0.cpp's slots, over a view of the fields they use.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

struct Unk_763000;
struct Unk_95abd0;
bool Unk_95abd0_check(const Unk_95abd0* self);
u32 Unk_763000_call(const Unk_763000* self);
void Unk_8ea710(void* self, u32 arg1, void* arg2);
u8* Unk_98ab90(u64 arg0);
u16 Unk_95c030(u64 system, u16 effect);
void Unk_97efb0(Unk_23c4ef0_Poke* poke, bool arg1);
Unk_23f4660_Name Unk_9b4980(const char* path);
void Unk_9411c0(void* self);
void Unk_9530b0(void* self, u32 arg1, u32 arg2);
void Unk_95a2a0(void* self, u32 arg1, bool arg2);
void Unk_95ae30(void* self, const Unk_23f4660_Name* name, bool arg2);
u8 Unk_981b70(Unk_23c4ef0_Poke* poke);
Unk_23f4660_Name Unk_9b2290(const char* path);
struct Unk_8a9060;
u64 Unk_8a9060_getField58(const Unk_8a9060* self);
struct Unk_7cb3f0;
bool Unk_7cb3f0_call(const Unk_7cb3f0* self, u8 arg1, u8 arg2);
struct Unk_7ca9e0;
bool Unk_7ca9e0_get(const Unk_7ca9e0* self);
struct Unk_7eef40;
u32 Unk_7eef40_getField70(const Unk_7eef40* self);
struct Unk_983f60;
bool Unk_983f60_getField4b1(const Unk_983f60* self);
Unk_23f4660_Name Unk_9b4f10(const char* path);
bool Unk_97ef10(Unk_23c4ef0_Poke* poke);

struct Unk_9b4c70_Poke {
    u8 _0[0x4a9];
    u8 field_4a9;
};
PKMN_OFFSET_ASSERT(Unk_9b4c70_Poke, field_4a9, 0x4a9);

struct Unk_9b4c70_Scene {
    u8 _0[0x38];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b4c70_Scene, field_38, 0x38);

struct Unk_9b6920_Poke {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_9b6920_Poke, field_33d, 0x33d);
struct Unk_9b18c0_Name {
    u8 _0[0x8];
    const char* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9b18c0_Name, field_8, 0x8);

class Unk_9b4c70_Self {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual u32 vf227(u32 arg1);
    virtual u8 vf228(u32 pos);
    virtual void vf229();
    virtual u32 vf230(u32 id);
    virtual bool vf231(u32 pos);
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual const Unk_9b6920_Poke* vf253(u32 pos);
    virtual void vf254();
    virtual const Unk_763000* vf255(u32 pos);  // the Pokemon
    virtual void vf256();
    virtual void vf257();
    virtual void vf258();
    virtual void vf259();
    virtual void vf260();
    virtual void vf261();
    virtual void vf262();
    virtual void vf263();
    virtual void vf264();
    virtual void vf265();
    virtual s32 vf266();
    virtual s32 vf267();
    virtual void vf268();
    virtual void vf269();
    virtual void vf270();
    virtual bool vf271();
    virtual void vf272();
    virtual bool vf273();
    virtual void vf274();
    virtual void vf275();
    virtual void vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual bool vf280(u8 arg1);
    virtual void vf281();
    virtual u8 vf282(u32 pos);
    virtual void vf283();
    virtual u8 vf284(u32 pos);
    virtual void vf285();
    virtual void vf286();
    virtual void vf287();
    virtual void vf288();
    virtual void vf289();
    virtual void vf290();
    virtual void vf291();
    virtual void vf292();
    virtual void vf293();
    virtual void vf294();
    virtual void vf295();
    virtual void vf296();
    virtual void vf297();
    virtual void vf298();
    virtual void vf299();
    virtual void vf300();
    virtual void vf301();
    virtual void vf302();
    virtual void vf303();
    virtual bool vf304(u32 flags);
    virtual void vf305();
    virtual void vf306();
    virtual void vf307();
    virtual void vf308();
    virtual void vf309();
    virtual void vf310();
    virtual void vf311();
    virtual void vf312();
    virtual void vf313();
    virtual void vf314();
    virtual void vf315();
    virtual void vf316();
    virtual void vf317();
    virtual void vf318();
    virtual void vf319();
    virtual void vf320();
    virtual void vf321();
    virtual void vf322();
    virtual void vf323();
    virtual void vf324();
    virtual void vf325();
    virtual void vf326();
    virtual void vf327();
    virtual void vf328();
    virtual void vf329();
    virtual const Unk_9b18c0_Name* vf330();

    // The object at a position, none for 0xff (as Unk_23c4ef0_Owner::GetPoke).
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetPoke(u32 pos) const {
        if (pos == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_548[pos];
    }
    // The same, with the reference made from the pointer.
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetPokeAt(u32 pos) const {
        if (pos == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return Unk_239a418_Ref<Unk_23c4ef0_Poke>(field_548[pos].m_ptr);
    }

    // The second object at a position.
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetSecond(u32 pos) const {
        if (pos == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_580[pos];
    }

    u8 _8[0x548 - 0x8];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_548[7];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_580[7];
    u8 _5b8[0x5c8 - 0x5b8];
    Unk_9b4c70_Scene* field_5c8;
    u8 _5d0[0x16f4 - 0x5d0];
    u32 field_16f4;
    u8 _16f8[0x16fc - 0x16f8];
    u32 field_16fc;
    u32 field_1700;
    u32 field_1704[7];
    u32 field_1720;
    u32 field_1724;
    u32 field_1728;
    u8 _172c[0x1730 - 0x172c];
    u8 field_1730;
    u8 field_1731;
    u8 field_1732;
    u8 field_1733;
    u8 _1734[0x1740 - 0x1734];
    u32 field_1740;
    u32 field_1744;
    u8 _1748[0x1764 - 0x1748];
    bool field_1764;
    u8 _1765[0x1768 - 0x1765];
    u32 field_1768;
    u8 _176c[0x1f70 - 0x176c];
    bool field_1f70;
    u8 _1f71[0x1f74 - 0x1f71];
    u32 field_1f74;
    u8 _1f78[0x1f7c - 0x1f78];
    u32 field_1f7c;
    u32 field_1f80;
    u32 field_1f84;
};
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1720, 0x1720);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1728, 0x1728);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1764, 0x1764);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1768, 0x1768);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1f7c, 0x1f7c);
PKMN_OFFSET_ASSERT(Unk_9b4c70_Self, field_1f84, 0x1f84);

// Moves a name into another: its first object is taken from the source only
// when the name has characters, else both point to it.
static inline void Unk_Assign(Unk_23f4660_Name& name, Unk_23f4660_Name&& other) {
    name.Reset();
    name.field_8 = other.field_8;
    name.field_10 = other.field_10;
    name.field_18 = other.field_18;
    name.field_20 = other.field_20;
    other.field_20 = nullptr;
    name.field_28 = other.field_28;
    Unk_239a418* object;
    if (name.field_18 != 0) {
        Unk_23f4660_Name::Release(name.field_0);
        object = other.field_0;
        other.field_0 = nullptr;
    } else {
        object = other.field_0;
    }
    name.field_0 = object;
}

// 0x71009b18c0
void Unk_9b18c0(void* a0, bool second) {
    Unk_9b4c70_Self* self = static_cast<Unk_9b4c70_Self*>(a0);
    Unk_9411c0(self);
    self->field_16fc = 1;
    self->field_1720 = 1;
    self->field_1740 = Unk_763000_call(self->vf255(1));
    const s32 kind = self->vf267();
    if (kind == 1) {
        self->field_1700 = 3;
        self->field_1704[0] = 3;
        self->field_1744 = Unk_763000_call(self->vf255(3));
        if (self->vf271())
            self->field_1724 = 3;
    }
    Unk_23f4660_Name name;
    if (kind == 1) {
        if (self->vf271()) {
            const Unk_9b18c0_Name* key = self->vf330();
            if (key != nullptr && Unk_5cfaf0_Name::Hash(key->field_8) == 0x19e9a8850160c7ae)
                Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee409.bseq"));
            else if (second)
                Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee408.bseq"));
            else
                Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee402.bseq"));
        } else if (second) {
            Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee407.bseq"));
        } else {
            Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee401.bseq"));
        }
    } else if (second) {
        Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee406.bseq"));
    } else {
        Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee400.bseq"));
    }
    Unk_95ae30(self, &name, false);
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38) + 0x2f8, 1, self);
}

// 0x71009b1c00
void Unk_9b1c00(void* a0) {
    Unk_9b4c70_Self* self = static_cast<Unk_9b4c70_Self*>(a0);
    Unk_23f4660_Name name;
    Unk_9411c0(self);
    switch (self->vf267()) {
        case 0:
            self->field_16fc = 0;
            self->field_1740 = Unk_763000_call(self->vf255(0));
            self->field_1720 = 0;
            Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee403.bseq"));
            if (u64 p = Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self)))
                if (!Unk_7ca9e0_get(reinterpret_cast<const Unk_7ca9e0*>(p)))
                    Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee420.bseq"));
            break;
        case 1:
            self->field_16fc = 0;
            self->field_1700 = 2;
            self->field_1704[0] = 2;
            self->field_1740 = Unk_763000_call(self->vf255(0));
            self->field_1744 = Unk_763000_call(self->vf255(2));
            self->field_1720 = 0;
            if (self->vf273()) {
                self->field_1724 = 2;
                Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee405.bseq"));
            } else {
                Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee404.bseq"));
            }
            break;
        case 2:
            self->field_16fc = 0;
            self->field_1740 = Unk_763000_call(self->vf255(0));
            self->field_1720 = 0;
            Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee403.bseq"));
            break;
    }
    Unk_95ae30(self, &name, false);
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38) + 0x2f8, 2, self);
}

// 0x71009b4620
void Unk_9b4620(Unk_9b4c70_Self* self, u32 which) {
    if (Unk_27d6bc0 != 0x680) {
        Unk_27d6bc0 = 0x680;
    }
    Unk_9411c0(self);
    self->field_16fc = self->vf227(which);
    self->field_1704[0] = self->vf227(which);
    self->field_1720 = self->vf284(self->field_16fc);
    self->field_1740 = Unk_763000_call(self->vf255(self->vf227(which)));
    self->field_1f74 = self->vf227(which);
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38) + 0x2f8, 0xa, self);
    Unk_23f4660_Name name;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(self->field_16fc);
    if (Unk_981b70(poke.m_ptr))
        Unk_Assign(name, Unk_9b4980("bin/battle/waza/sequence/eg_down_ball.bseq"));
    else if ((self->vf266() == 0 && !self->vf231(self->field_16fc)) ||
             (self->vf304(0x1000) &&
              (self->vf282(self->field_16fc) == 2 || self->vf282(self->field_16fc) == 3)))
        Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee621.bseq"));
    else
        Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee620.bseq"));
    Unk_95ae30(self, &name, false);
    self->field_16f4 = 0;
}

// 0x71009b4c70
void Unk_9b4c70(Unk_9b4c70_Self* self, u32 pos, u16 effect) {
    if (Unk_27d6bc0 != 0x6e0) {
        Unk_27d6bc0 = 0x6e0;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1704[0] = pos;
    self->field_1720 = self->vf284(pos);
    self->field_1740 = Unk_763000_call(self->vf255(pos));
    self->field_1728 = effect;
    Unk_8ea710(Unk_98ab90(self->field_5c8->field_38) + 0x2f8, 0xb, self);
    if (effect == 0 || effect == 0x3c) {
        Unk_23f4660_Name name;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(self->field_16fc);
        if (Unk_981b70(poke.m_ptr))
            Unk_Assign(name, Unk_9b4f10("bin/battle/waza/sequence/eg_down_switch.bseq"));
        else
            Unk_Assign(name, Unk_9b2290("bin/battle/waza/sequence/ee610.bseq"));
        Unk_95ae30(self, &name, false);
    } else {
        Unk_95a2a0(self, effect, false);
    }
    self->field_1f7c = pos;
    self->field_16f4 = 0;
}

static inline void Unk_Set(u32& field, u32 value) {
    field = value;
}

static inline void Unk_Show(Unk_9b4c70_Self* self, u32 id, u32 at) {
    self->field_1728 = id;
    self->field_1730 = reinterpret_cast<Unk_9b4c70_Poke*>(self->GetPoke(at).m_ptr)->field_4a9;
    if (!Unk_97ef10(self->GetPoke(at).m_ptr))
        Unk_Set(self->field_16f4, 100);
    else
        Unk_Set(self->field_16f4, 0);
}

// The effects that wait 100 after they start.
static inline bool Unk_IsA(u16 effect) {
    switch (effect) {
        case 3:
        case 4:
        case 5:
        case 0xe:
        case 0x43:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x4b:
        case 0x4c:
        case 0x4e:
            return true;
    }
    return false;
}
static inline bool Unk_IsB(u16 effect) {
    switch (effect) {
        case 0x98:
        case 0x9a:
        case 0x9b:
        case 0x9c:
        case 0x9f:
        case 0xbb:
        case 0xd5:
        case 0xd9:
        case 0xda:
        case 0xdb:
            return true;
    }
    return false;
}
// Whether it holds an object (tested as the base class's pointer).
static inline bool Unk_Holds(const Unk_239a418* object) {
    return object != nullptr;
}

// 0x71009b5590
void Unk_9b5590(Unk_9b4c70_Self* self, u32 pos, u16 effect) {
    if (Unk_27d6bc0 != 0x77f) {
        Unk_27d6bc0 = 0x77f;
    }
    if (pos == 0xff)
        return;
    if (effect >= 0xeb) {
        self->field_16f4 = 0xff;
        return;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = pos;
    self->field_1704[0] = pos;
    self->field_1720 = self->vf284(pos);
    self->field_16f4 = 0;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(pos);
    if (Unk_Holds(poke.m_ptr) && Unk_981b70(poke.m_ptr))
        effect = Unk_95c030(reinterpret_cast<u64>(self), effect);
    if ((effect >= 0x10 && effect <= 0x12) || (effect >= 0xd9 && effect <= 0xdb) ||
        (effect >= 0x8a && effect <= 0x8b) ||
        (Unk_Holds(poke.m_ptr) && poke.m_ptr->vf50() && Unk_97ef10(poke.m_ptr))) {
        Unk_95a2a0(self, effect, false);
        if (Unk_IsA(effect) || Unk_IsB(effect))
            self->field_16f4 = 100;
    } else {
        if (effect == 0x3f && Unk_Holds(poke.m_ptr))
            Unk_97efb0(poke.m_ptr, false);
        self->field_16f4 = 0xff;
    }
}

// 0x71009b4380
// NON_MATCHING: the original keeps the address of field_1704[0] for the first of the unrolled
// steps.
void Unk_9b4380(Unk_9b4c70_Self* self, u32 count, u32 arg2, const u8* ids) {
    if (Unk_27d6bc0 != 0x5fd) {
        Unk_27d6bc0 = 0x5fd;
    }
    Unk_9411c0(self);
    if (!self->field_1764) {
        self->field_16fc = self->vf230(ids[0]);
        self->field_1700 = self->vf230(ids[0]);
        for (u32 i = 0; i < 7; i++)
            self->field_1704[i] = 0xff;
    }
    u32 at = 0;
    for (u32 i = 0; i < 7; i++) {
        if (self->field_1704[i] == 0xff) {
            self->field_1704[i] = self->vf230(ids[at]);
            if (++at >= count)
                break;
        }
    }
    self->field_1768 = arg2;
    self->field_16f4 = 0;
}

// 0x71009b5810
void Unk_9b5810(Unk_9b4c70_Self* self, u32 pos, u32 arg2, u16 effect) {
    if (Unk_27d6bc0 != 0x7f3) {
        Unk_27d6bc0 = 0x7f3;
    }
    if (effect >= 0xeb) {
        self->field_16f4 = 0xff;
        return;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = arg2;
    self->field_1704[0] = arg2;
    self->field_16f4 = 0;
    if (self->GetPokeAt(pos).m_ptr != nullptr && self->GetPokeAt(pos).m_ptr->vf50() &&
        Unk_97ef10(self->GetPokeAt(pos).m_ptr)) {
        if (effect == 0xe5 || effect == 0xe6) {
            self->field_1730 =
                reinterpret_cast<Unk_9b4c70_Poke*>(self->GetPokeAt(self->field_16fc).m_ptr)
                    ->field_4a9;
            self->field_16f4 = 0x32;
            self->field_1728 = effect;
        } else {
            Unk_95a2a0(self, effect, false);
            if (effect == 0x45)
                self->field_16f4 = 0x64;
        }
        return;
    }
    self->field_16f4 = 0xff;
}

// 0x71009b5b90
void Unk_9b5b90(Unk_9b4c70_Self* self, u32 pos, u32 arg2, u16 effect) {
    if (Unk_27d6bc0 != 0x863) {
        Unk_27d6bc0 = 0x863;
    }
    if (effect >= 0xeb) {
        self->field_16f4 = 0xff;
        return;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = arg2;
    self->field_1704[0] = arg2;
    const u8 id = self->vf228(arg2);
    u32 count = 1;
    for (u32 i = 0; i < 7; i++) {
        const u8 other = self->vf228(i);
        if (other != 5 && id != other &&
            Unk_7cb3f0_call(reinterpret_cast<const Unk_7cb3f0*>(
                                Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self))),
                            id, other)) {
            self->field_1704[count] = i;
            ++count;
        }
    }
    self->field_16f4 = 0;
    Unk_95a2a0(self, effect, false);
    if (effect == 0x87)
        self->field_1f70 = true;
}

// 0x71009b5a00
bool Unk_9b5a00(Unk_9b4c70_Self* self) {
    if (Unk_27d6bc0 != 0x818) {
        Unk_27d6bc0 = 0x818;
    }
    const Unk_95abd0* player = reinterpret_cast<const Unk_95abd0*>(self);
    switch (self->field_16f4) {
        case 0:
            if (Unk_95abd0_check(player)) {
                Unk_9530b0(self, 0, 0);
                return true;
            }
            break;
        case 0x32:
            if (self->field_1730)
                self->field_16f4 = 0x33;
            else
                self->field_16f4 = 0x35;
            break;
        case 0x33:
            Unk_95a2a0(self, 0x34, false);
            self->field_16f4 = 0x34;
            break;
        case 0x34:
            if (Unk_95abd0_check(player))
                self->field_16f4 = 0x35;
            break;
        case 0x35:
            Unk_95a2a0(self, self->field_1728, false);
            self->field_16f4 = 0x36;
            break;
        case 0x36:
            if (Unk_95abd0_check(player)) {
                if (!self->field_1730)
                    return true;
                self->field_16f4 = 0x37;
            }
            break;
        case 0x37:
            Unk_95a2a0(self, 0x35, false);
            self->field_1730 = 0;
            self->field_16f4 = 0x38;
            break;
        case 0x38:
            if (Unk_95abd0_check(player))
                return true;
            break;
        case 0x64:
            if (Unk_95abd0_check(player))
                return true;
            break;
        default:
            return true;
    }
    return false;
}

// 0x71009b6640
void Unk_9b6640(Unk_9b4c70_Self* self, u32 pos) {
    if (Unk_27d6bc0 != 0x972) {
        Unk_27d6bc0 = 0x972;
    }
    Unk_9411c0(self);
    self->field_16fc = self->vf227(pos);
    self->field_1700 = self->vf227(pos);
    self->field_1704[0] = self->vf227(pos);
    Unk_Show(self, 9, self->field_16fc);
}

static inline void Unk_ShowFor(Unk_9b4c70_Self* self, u32 id, u32 at, bool longer) {
    self->field_1728 = id;
    self->field_1730 = reinterpret_cast<Unk_9b4c70_Poke*>(self->GetPoke(at).m_ptr)->field_4a9;
    if (!Unk_97ef10(self->GetPoke(at).m_ptr)) {
        if (longer)
            Unk_Set(self->field_16f4, 120);
        else
            Unk_Set(self->field_16f4, 100);
    } else {
        Unk_Set(self->field_16f4, 0);
    }
}

// 0x71009b6920
void Unk_9b6920(Unk_9b4c70_Self* self, u32 pos) {
    if (Unk_27d6bc0 != 0x982) {
        Unk_27d6bc0 = 0x982;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = pos;
    self->field_1704[0] = pos;
    const Unk_9b6920_Poke* data = self->vf253(pos);
    bool longer = false;
    u16 effect = 7;
    switch (static_cast<u16>(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(data)))) {
        case 0x2a9:
            effect = data->field_33d == 0 ? 0x1a : 0x19;
            longer = true;
            break;
        case 0x2ea:
            effect = data->field_33d == 1 ? 0x72 : 0x73;
            break;
        case 0x30a:
            effect = 0x75;
            longer = true;
            break;
        case 0x36b:
            effect = data->field_33d == 1 ? 0xa9 : 0xe3;
            break;
    }
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(pos);
    if (Unk_Holds(poke.m_ptr) && Unk_981b70(poke.m_ptr))
        effect = Unk_95c030(reinterpret_cast<u64>(self), effect);
    Unk_ShowFor(self, effect, pos, longer);
}

// 0x71009b6bb0
void Unk_9b6bb0(Unk_9b4c70_Self* self, u32 pos, u32 arg2) {
    if (Unk_27d6bc0 != 0x9ba) {
        Unk_27d6bc0 = 0x9ba;
    }
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = arg2;
    self->field_1704[0] = arg2;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(pos);
    u32 id = 8;
    if (Unk_Holds(poke.m_ptr) && Unk_981b70(poke.m_ptr))
        id = Unk_95c030(reinterpret_cast<u64>(self), 8);
    Unk_Show(self, id, pos);
}

// 0x71009b7e50
bool Unk_9b7e50(Unk_9b4c70_Self* self) {
    if (Unk_27d6bc0 != 0xc0b) {
        Unk_27d6bc0 = 0xc0b;
    }
    const Unk_95abd0* player = reinterpret_cast<const Unk_95abd0*>(self);
    switch (self->field_16f4) {
        case 0:
            if (self->field_1733) {
                Unk_95a2a0(self, 0x24, true);
                if (self->field_1732)
                    self->field_16f4 = 6;
                else
                    self->field_16f4 = 7;
            } else {
                Unk_95a2a0(self, 0x1b, true);
                if (self->field_1731)
                    self->field_16f4 = 1;
                else
                    self->field_16f4 = 5;
            }
            break;
        case 1:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x1c, true);
                if (self->field_1731 >= 2)
                    self->field_16f4 = 2;
                else
                    self->field_16f4 = 5;
            }
            break;
        case 2:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x1d, true);
                if (self->field_1731 >= 3)
                    self->field_16f4 = 3;
                else
                    self->field_16f4 = 5;
            }
            break;
        case 3:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x1e, true);
                if (self->field_1732)
                    self->field_16f4 = 4;
                else
                    self->field_16f4 = 5;
            }
            break;
        case 4:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x1f, true);
                self->field_16f4 = 8;
            }
            break;
        case 5:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, self->field_1731 + 0x20, false);
                self->field_16f4 = 9;
            }
            break;
        case 6:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x25, true);
                self->field_16f4 = 8;
            }
            break;
        case 7:
            if (Unk_95abd0_check(player)) {
                Unk_95a2a0(self, 0x26, false);
                self->field_16f4 = 9;
            }
            break;
        case 8:
            if (Unk_95abd0_check(player))
                return true;
            break;
        case 9:
            if (Unk_95abd0_check(player)) {
                reinterpret_cast<Unk_23c4ef0_Owner*>(self)->Unk_952940(self->field_1700, 0, 0);
                self->GetPoke(self->field_1700).m_ptr->vf51(true);
                Unk_9530b0(self, 0, 0);
                return true;
            }
            break;
    }
    return false;
}

static inline bool Unk_Second(Unk_9b4c70_Self* self) {
    return Unk_983f60_getField4b1(
        reinterpret_cast<const Unk_983f60*>(self->GetSecond(self->field_1720).m_ptr));
}

// 0x71009b85f0
void Unk_9b85f0(Unk_9b4c70_Self* self, u32 which) {
    if (Unk_27d6bc0 != 0xd22) {
        Unk_27d6bc0 = 0xd22;
    }
    u32 pos = self->vf227(which);
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = pos;
    self->field_1704[0] = pos;
    self->field_1720 = self->vf284(pos);
    self->field_1740 = Unk_763000_call(self->vf255(pos));
    self->field_1730 = reinterpret_cast<Unk_9b4c70_Poke*>(self->GetPoke(pos).m_ptr)->field_4a9;
    self->field_1f80 = pos;
    self->field_16f4 = 0;
    u32 id = 0xc1;
    if (self->vf280(self->vf282(pos)) && self->vf266() != 3) {
        id = 0xdc;
        if (!self->vf231(pos) && Unk_Second(self))
            id = 0xc2;
    }
    Unk_Show(self, id, self->field_16fc);
}

// 0x71009b8910
void Unk_9b8910(Unk_9b4c70_Self* self, u32 which) {
    if (Unk_27d6bc0 != 0xd52) {
        Unk_27d6bc0 = 0xd52;
    }
    u32 pos = self->vf227(which);
    Unk_9411c0(self);
    self->field_16fc = pos;
    self->field_1700 = pos;
    self->field_1704[0] = pos;
    self->field_1720 = self->vf284(pos);
    self->field_1730 = reinterpret_cast<Unk_9b4c70_Poke*>(self->GetPoke(pos).m_ptr)->field_4a9;
    self->field_1f84 = pos;
    self->field_16f4 = 0;
    Unk_Show(self, 0xbf, self->field_16fc);
}
