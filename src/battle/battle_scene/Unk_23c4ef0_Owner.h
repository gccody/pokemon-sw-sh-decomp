#pragma once
// What the battle sequence tables (unsorted/Unk_23c4ef0.h) belong to, and what
// their functions act on: the battle scene's view system, a reference-counted
// object (gflib3's Unk_239a4c0) with 340 virtual functions. Two vtables have
// it (0x71023c0970 and 0x71023c5158, which share 306 functions), and slot 5
// of both (0x7100941ba0) constructs the tables with it. The sequence
// functions see this class. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <cstdlib>
#include <memory>
#include <unordered_map>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Vec.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_23c4ef0_Light;
class Unk_5cfaf0_Name;
struct Unk_23c4ef0_Scene;
struct Unk_23c4ef0_List;
struct Unk_762fd0;
struct Unk_ed32d0_Env;
struct Unk_94be20_920;

// What Unk_23c4ef0_Screen holds.
class Unk_23c4ef0_Filter : public Unk_239a418 {
public:
    u8 _60[0x7c - 0x60];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Filter, field_7c, 0x7c);
// What the view system holds at +0x1e18.
struct Unk_23c4ef0_Screen {
    u8 _0[0x3e8];
    Unk_239a418_Ref<Unk_23c4ef0_Filter> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Screen, field_3e8, 0x3e8);

// What the view system holds at +0x4e8.
struct Unk_23c4ef0_Flags {
    u8 _0[0x71];
    bool field_71;
};

// What the view system holds at +0x450 to +0x490: a direction of length 1 (+0x80).
struct Unk_23c4ef0_Way {
    u8 _0[0x80];
    float32x4_t field_80;
    Unk_23c4ef0_Vec field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Way, field_90, 0x90);

// Four floats with 4-byte alignment: copies go through two general
// registers, the second word stored first.
struct Unk_23c4ef0_Float4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
static_assert(sizeof(Unk_23c4ef0_Float4) == 0x10, "Unk_23c4ef0_Float4");

// What Unk_23c4ef0_Poke::vf68 returns.
struct Unk_23c4ef0_Info {
    s32 field_0;
    u16 field_4;
    u8 _6[0x14 - 0x6];
    s32 field_14;
    u8 _18[0x20 - 0x18];
};
static_assert(sizeof(Unk_23c4ef0_Info) == 0x20, "Unk_23c4ef0_Info");

// What Unk_23c4ef0_Poke::vf58 returns.
struct Unk_23c4ef0_Size {
    u8 _0[0x18];
    f32 field_18;
    u8 _1c[0x20 - 0x1c];
};
static_assert(sizeof(Unk_23c4ef0_Size) == 0x20, "Unk_23c4ef0_Size");

struct Unk_23c4ef0_Joint;

// What a battle position's object is attached to: the object (its handle), a
// joint of its model and how.
struct Unk_975390_Attached {
    Unk_975390_Attached() {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    s32 field_8 = 0;
    const Unk_23c4ef0_Joint* field_10 = nullptr;
    bool field_18 = false;
    bool field_19 = false;
    bool field_1a = false;
    bool field_1b = false;
};
PKMN_OFFSET_ASSERT(Unk_975390_Attached, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_975390_Attached, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_975390_Attached, 0x20);

// Frees it, as Unk_23f4660_Deleter does; assigned member by member.
struct Unk_975390_Deleter : Unk_23f4660_Deleter {
    Unk_975390_Deleter(const Unk_23f4660_Deleter& other) : Unk_23f4660_Deleter(other) {}
    Unk_975390_Deleter& operator=(const Unk_975390_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }
};

// A battle position's object: a reference held at +0x548 for each one.
class Unk_23c4ef0_Poke : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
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
    virtual bool vf50();
    virtual void vf51(bool arg1);
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual Unk_23c4ef0_Size vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual u8 vf67();
    virtual Unk_23c4ef0_Info vf68();

    u8 _60[0x3c0 - 0x60];
    Unk_23c4ef0_Float4 field_3c0;
    Unk_23c4ef0_Vec field_3d0;
    u8 _3e0[0x3f0 - 0x3e0];
    Unk_23c4ef0_Float4 field_3f0;  // the scale
    float32x4_t field_400;
    u8 _410[0x420 - 0x410];
    Unk_23c4ef0_Float4 field_420;
    u8 _430[0x440 - 0x430];
    Unk_23c4ef0_Float4 field_440;
    Unk_23c4ef0_Vec field_450;
    u8 _460[0x463 - 0x460];
    bool field_463;
    u8 _464[0x488 - 0x464];
    std::unique_ptr<Unk_975390_Attached, Unk_975390_Deleter> field_488;
    Unk_239a418_Ref<Unk_239a418> field_4a8;
    bool field_4b0;
    u8 _4b1[0x4c5 - 0x4b1];
    bool field_4c5;
    u8 _4c6[0x4fc - 0x4c6];
    u8 field_4fc;
    u8 field_4fd;
    u8 _4fe[0x500 - 0x4fe];
    Unk_239a418_Ref<Unk_239a418> field_500;
    u8 _508[0x510 - 0x508];
    Unk_1106320_Node field_510;
    Unk_1106320_Node field_520;  // when its motions hit
    Unk_1106320_Node field_530;  // its motions
    u8 _540[0x5c0 - 0x540];
    Unk_239a418_Ref<Unk_239a418> field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_463, 0x463);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4c5, 0x4c5);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4fc, 0x4fc);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4fd, 0x4fd);

// A pointer and a count, iterated as a range.
template <class T>
struct Unk_23c4ef0_Array {
    T* begin() const { return field_0; }
    T* end() const { return field_0 + field_8; }
    T& operator[](u64 index) const {
        if (index >= field_8)
            abort();
        return field_0[index];
    }

    T* field_0;
    u64 field_8;
};

// A group of positions' objects, by number in the view system's map (+0x640).
class Unk_23c4ef0_Group : public Unk_239a418 {
public:
    u8 _60[0xa0 - 0x60];
    Unk_23c4ef0_Array<Unk_23c4ef0_Poke*> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Group, field_a0, 0xa0);

struct Unk_23c4ef0_Groups {
    u64 field_0;
    std::unordered_map<s32, Unk_239a418_Ref<Unk_23c4ef0_Group>> field_8;
};

// Three of these at +0x1f40, set from the sequence (leaf setters at
// 0x71008a7f60 and 0x71008a7f70).
struct Unk_23c4ef0_Range {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
static_assert(sizeof(Unk_23c4ef0_Range) == 0x10, "Unk_23c4ef0_Range");

// What Unk_23c4ef0_Owner::Unk_961180 takes: a target's position and side,
// then values read from the sequence, defaulted.
struct Unk_23c4ef0_Params {
    u32 field_0 = 0xff;
    u32 field_4 = 0xff;
    s32 field_8 = 0;
    Unk_23c4ef0_Vec field_10 = {};
    s32 field_20 = 100;
    s32 field_24 = 0;
    bool field_28 = false;
    bool field_29 = false;
    bool field_2a = false;
    bool field_2b = false;
    bool field_2c = false;
    bool field_2d = true;
    bool field_2e = true;
    bool field_2f = true;
};
static_assert(sizeof(Unk_23c4ef0_Params) == 0x30, "Unk_23c4ef0_Params");
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Params, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Params, field_2f, 0x2f);

class Unk_23c4ef0_Owner : public Unk_239a4c0 {
public:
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
    virtual void vf23(const void* arg1, const void* arg2);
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
    virtual void vf118(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6);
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
    virtual u32 vf227(u32 index);
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual bool vf231(u32 arg1);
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
    virtual void* vf253(u32 arg1);
    virtual void vf254();
    virtual const Unk_762fd0* vf255(u32 position);  // the Pokemon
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
    virtual bool vf269();
    virtual void vf270();
    virtual void vf271();
    virtual bool vf272(u32 arg1);
    virtual void vf273();
    virtual void vf274();
    virtual void vf275();
    virtual u8 vf276();
    virtual void vf277();
    virtual u8 vf278(u32 arg1);
    virtual void vf279();
    virtual void vf280();
    virtual u32 vf281(u8 arg1, u32 arg2);
    virtual u8 vf282(u32 position);
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual u16 vf286(u8 arg1);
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
    virtual void vf304();
    virtual void vf305();
    virtual void vf306();
    virtual void vf307();
    virtual void vf308();
    virtual void vf309();
    virtual void vf310();
    virtual void vf311();
    virtual void vf312();
    virtual void vf313();
    virtual u8 vf314();
    virtual u8 vf315();
    virtual void vf316();
    virtual void vf317();
    virtual void vf318();
    virtual void vf319();
    virtual void vf320();
    virtual void vf321(const s32* arg1);
    virtual void vf322();
    virtual void vf323();
    virtual void vf324();
    virtual void vf325();
    virtual void* vf326();
    virtual void vf327();
    virtual const u8* vf328(u8 arg1);
    virtual void vf329();
    virtual void vf330();
    virtual u8 vf331();
    virtual void vf332();
    virtual void vf333();
    virtual void vf334();
    virtual void vf335();
    virtual void vf336();
    virtual void vf337();
    virtual void vf338();
    virtual void vf339();

    // Its own functions (0x7100952670 ...), in the battle app's code.
    // The position of a target (an id: one position, or "all" with an index
    // under Unk_9526f0's count), 0xff if there's none.
    void Unk_949300();
    u32 Unk_952670(u32 id, s32 index);
    s32 Unk_9526f0(bool arg1);
    void Unk_952940(u32 pos, s32 frames, s32 arg3);
    void Unk_952f90(u32 pos, bool arg2);
    void Unk_953170(s32 frames, s32 arg2, Unk_23c4ef0_Light* light);
    void Unk_9533f0(s32 frames, s32 arg2, Unk_23c4ef0_Light* light);
    void Unk_953970();
    void* Unk_95bb50();
    u32 Unk_960620(u32 id, s32 index);
    u32 Unk_9606c0(u32 id);
    void Unk_961180(Unk_239a418_Ref<Unk_23c4ef0_Poke> poke,
                    s32 frames,
                    const Unk_23c4ef0_Params* params,
                    bool arg4);
    void Unk_961470(Unk_239a418_Ref<Unk_23c4ef0_Poke> poke,
                    s32 frames,
                    const Unk_23c4ef0_Params* params,
                    bool arg4);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> Unk_961020(u32 pos);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> Unk_961f10(u32 id, s32 index);
    void Unk_9626a0(const u64* arg1);
    void Unk_9650e0(const Unk_5cfaf0_Name* name);
    void Unk_965220(bool arg1, u32 pos);
    void Unk_965790(bool arg1, u32 arg2);

    // The object at a position, none for 0xff.
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetPoke(u32 pos) const {
        if (pos == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_548[pos];
    }
    // The second object at a position (+0x580), none for 0xff.
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetSecondPoke(u32 pos) const {
        if (pos == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_580[pos];
    }
    void Unk_95bc30(bool arg1);
    void Unk_961750(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke,
                    s32 frames,
                    s32 arg3,
                    const Unk_23c4ef0_Vec* arg4,
                    bool arg5,
                    bool arg6);

    u64 field_58;
    u8 _60[0x58];
    Unk_239a418_Allocator* field_b8;
    u8 _c0[0xd8 - 0xc0];
    void* field_d8;
    u8 _e0[0x3f8 - 0xe0];
    Unk_239a418_Ref<Unk_ed32d0_Env> field_3f8;  // the environments (Unk_ed32d0.h)
    Unk_239a418_Ref<Unk_ed32d0_Env> field_400;
    u8 _408[0x448 - 0x408];
    Unk_239a418_Ref<Unk_239a418> field_448;
    Unk_23c4ef0_Way* field_450;
    Unk_23c4ef0_Way* field_458;
    Unk_23c4ef0_Way* field_460;
    Unk_23c4ef0_Way* field_468;
    Unk_23c4ef0_Way* field_470;
    Unk_23c4ef0_Way* field_478;
    Unk_23c4ef0_Way* field_480;
    Unk_23c4ef0_Way* field_488;
    Unk_23c4ef0_Way* field_490;
    u8 _498[0x4a8 - 0x498];
    Unk_23c4ef0_Light* field_4a8;
    u8 _4b0[0x4c8 - 0x4b0];
    Unk_23c4ef0_Light* field_4c8;
    u8 _4d0[0x4e8 - 0x4d0];
    Unk_23c4ef0_Flags* field_4e8;
    u8 _4f0[0x508 - 0x4f0];
    void* field_508;
    u8 _510[0x530 - 0x510];
    Unk_239a418_Ref<Unk_23c4ef0_List> field_530;
    Unk_239a418_Ref<Unk_23c4ef0_List> field_538;
    u8 _540[0x548 - 0x540];
    // Each position's object, and a second one.
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_548[7];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_580[7];
    void* field_5b8;
    void* field_5c0;
    Unk_23c4ef0_Scene* field_5c8;
    u8 _5d0[0x628 - 0x5d0];
    void* field_628;  // the message's text
    u8 _630[0x640 - 0x630];
    Unk_23c4ef0_Groups* field_640;
    u8 _648[0x660 - 0x648];
    Unk_23c4ef0_Groups* field_660;
    u8 _668[0x6a0 - 0x668];
    Unk_23c4ef0_Groups* field_6a0;
    u8 _6a8[0x800 - 0x6a8];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_800;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_808;
    u8 _810[0x920 - 0x810];
    Unk_94be20_920* field_920;
    u8 _928[0xb98 - 0x928];
    bool field_b98;
    bool field_b99;
    u8 _b9a[0x14c1 - 0xb9a];
    bool field_14c1;
    bool field_14c2;
    u8 _14c3[0x16fc - 0x14c3];
    u32 field_16fc[2];
    u32 field_1704;
    u8 _1708[0x1754 - 0x1708];
    u32 field_1754;
    u8 _1758[0x1760 - 0x1758];
    s32 field_1760;
    u8 _1764[0x17a0 - 0x1764];
    // Set while a sequence object (src/battle/battle_scene/Unk_9901f0.cpp)
    // moves a position's object, cleared when it's done.
    bool field_17a0;
    u8 _17a1[0x17d4 - 0x17a1];
    bool field_17d4;
    bool field_17d5;
    u8 _17d6[0x17e0 - 0x17d6];
    Unk_23c4ef0_Vec field_17e0;
    Unk_23c4ef0_Vec field_17f0;
    u8 _1800[0x1e18 - 0x1800];
    Unk_23c4ef0_Screen* field_1e18;
    u8 _1e20[0x1f30 - 0x1e20];
    u8 field_1f30;  // in a stadium
    u8 field_1f31;  // in the Rose Tower
    u8 _1f32;
    bool field_1f33;  // rules out the rows with "isDistCamExcept"
    u32 field_1f34;
    u8 field_1f38;
    u8 _1f39[0x1f40 - 0x1f39];
    Unk_23c4ef0_Range field_1f40[3];
    u8 _1f70[0x1fe8 - 0x1f70];
    u32 field_1fe8;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_14c1, 0x14c1);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1754, 0x1754);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_17a0, 0x17a0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_17d4, 0x17d4);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_17d5, 0x17d5);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_17e0, 0x17e0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1e18, 0x1e18);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1f40, 0x1f40);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1f30, 0x1f30);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1f33, 0x1f33);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1f34, 0x1f34);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1fe8, 0x1fe8);
