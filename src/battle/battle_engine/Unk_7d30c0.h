#pragma once
// A client's turn: its state (+0x58 to +0x5d8), its view (+0x358) and the
// functions its steps call. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "battle/battle_logic/source/netwatch/Unk_8a7f30.h"
#include "gflib3/Unk_239a418.h"

struct Unk_7c2d80_Main;
struct Unk_7c56e0;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7caa10;
struct Unk_7cb3b0;
struct Unk_7cb850;
struct Unk_7cbc30;
struct Unk_7e37b0_Self;
struct Unk_7e89c0;
struct Unk_7e89f0;
struct Unk_7e8a10;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7ee6c0;
struct Unk_7eef40;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_804630_Poke;
struct Unk_850400;
struct Unk_850460;
struct Unk_850480;
struct Unk_850540;
struct Unk_850560;
struct Unk_850590;
struct Unk_7d1790_Reader;
struct Unk_8a7ab0_Handle;
struct Unk_8a80e0;
struct Unk_8a8100;
struct Unk_8a8110;
struct Unk_8aac00;

// What a Pokemon does this turn (the functions from 0x7100850370 on).
struct Unk_7d30c0_Choice {
    u64 field_0_0 : 9;
    u64 field_0_9 : 4;
    u64 field_0_13 : 51;
};
PKMN_SIZE_ASSERT(Unk_7d30c0_Choice, 8);

// The choices sent to the others.
struct Unk_7d30c0_Choices {
    u8 field_0;
    u64 field_8[10];
};
PKMN_SIZE_ASSERT(Unk_7d30c0_Choices, 0x58);

// How long each client has left.
struct Unk_7d30c0_Times {
    u16 field_0[5];
};
PKMN_SIZE_ASSERT(Unk_7d30c0_Times, 0xa);

// An item a client's Pokemon is about to use.
struct Unk_7d30c0_Item {
    u16 field_0;
    u8 field_2;
};
PKMN_SIZE_ASSERT(Unk_7d30c0_Item, 4);

// What a client caught.
struct Unk_7d30c0_Caught {
    Unk_7d30c0_Caught() = default;
    Unk_7d30c0_Caught(const Unk_7d30c0_Caught& other)
        : field_0(other.field_0), field_2(other.field_2), field_4(other.field_4) {}
    Unk_7d30c0_Caught& operator=(const Unk_7d30c0_Caught&) = default;

    u16 field_0;
    u8 field_2;
    u16 field_4;
};
struct Unk_7d30c0_Result {
    u8 field_0;
    Unk_7d30c0_Caught field_2;
};
PKMN_SIZE_ASSERT(Unk_7d30c0_Result, 8);
struct Unk_7d30c0_Results {
    Unk_7d30c0_Result field_0[5];
};

struct Unk_7d30c0_Moves {
    Unk_7d30c0_Moves() : field_0(false), field_1(0), field_2(0) {}

    bool field_0;
    u8 field_1;
    u8 field_2;
};

class Unk_7d30c0_View {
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
    virtual bool vf19();
    virtual void vf20();
    virtual bool vf21();
    virtual void vf22();
    virtual void vf23();
    virtual u32 vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(const void* poke, u8 turn, const void* moves, const void* choice);
    virtual void vf29();
    virtual void vf30(u8 turn);
    virtual bool vf31();
    virtual bool vf32();
    virtual void vf33();
    virtual void vf34(u8 turn, const void* poke, const void* choice);
    virtual u8 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual bool vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44(u32 arg1);
    virtual void vf45();
    virtual void vf46(void* arg1, const void* poke, u8 turn, u32 flag, void* arg5);
    virtual bool vf47();
    virtual void vf48();
    virtual bool vf49();
    virtual void vf50(void* arg1, u32 index, u32 arg3, void* arg4);
    virtual bool vf51();
    virtual void vf52();
    virtual bool vf53();
    virtual void vf54();
    virtual void vf55(const void* message);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60(u32 arg1, u32 arg2, u32 arg3);
    virtual bool vf61();
    virtual bool vf62();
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
    virtual void vf86(u32 position, u32 message);
    virtual bool vf87();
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
    virtual bool vf104();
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
    virtual void vf118(u8 kind, u32 arg2, u32 arg3, bool last, bool alone, bool flag);
    virtual bool vf119();
    virtual void vf120();
    virtual u16 vf121();
    virtual void vf122();
    virtual u8 vf123();
    virtual void vf124();
    virtual u8 vf125();
    virtual void vf126();
    virtual void vf127(u32 arg1, u32 arg2);
    virtual bool vf128(u32* result);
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
    virtual bool vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159(u32 arg1);
    virtual void vf160(u32 arg1);
    virtual void vf161();
    virtual bool vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172(u32 arg1, u32 arg2);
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
    virtual void vf187(u32 arg1);
    virtual void vf188();
    virtual bool vf189();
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
    virtual void vf212(const void* arg1);
    virtual bool vf213();
    virtual void vf214(const void* arg1);
    virtual bool vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual bool vf221();
};

struct Unk_7d30c0_Self {
    typedef bool (*Step)(Unk_7d30c0_Self* self, u32* step);

    void Unk_Next(Step step) {
        field_560 = step;
        field_568 = 0;
        field_570 = 0;
    }

    // The time to choose is up.
    bool Unk_IsOver();
    // The field's side is the player's own.
    bool Unk_IsOwn() const;
    // Remembers the item the turn's Pokemon uses, or forgets it.
    void Unk_Use(u8 turn, u16 item, bool flag);
    void Unk_Forget(u8 turn);
    bool Unk_HasUsed(u8 turn) const;

    // How many choices the Pokemon up to `turn` made.
    u8 Unk_Sum(u8 turn) const {
        u8 sum = 0;
        for (u64 i = 0; i <= turn; ++i)
            sum += field_2ae[i];
        return sum;
    }
    // Whether there's a turn left to choose for.
    bool Unk_HasTurn(u8 count) const { return field_348 < count; }
    // Hands the choices over.
    void Unk_Finish();
    void Unk_Send(u8 count);

    u8 _0[0x58];
    void* field_58;
    u8 _60[0x70 - 0x60];
    const Unk_7fe1d0* field_70;
    void* field_78;
    u8 field_80;
    u8 _81[0x88 - 0x81];
    Unk_7d30c0_Choice* field_88;
    u8* field_90;
    u8 _98[0xb8 - 0x98];
    Unk_7d1790_Reader* field_b8;
    u8 _c0[0xc2 - 0xc0];
    u8 : 3, field_c2_3 : 1, : 1, field_c2_5 : 1, : 2;
    u8 _c3[0xe0 - 0xc3];
    const Unk_7ee6b0_Field* field_e0;
    u8 _e8[0xf0 - 0xe8];
    Unk_8a7ab0_Handle* field_f0;
    u8 _f8[0x128 - 0xf8];
    u8 field_128[0x1d0 - 0x128];
    void* field_1d0;
    u8 _1d8[0x250 - 0x1d8];
    u64 field_250;
    Unk_7d30c0_Times field_258;
    Unk_7d30c0_Results field_262;
    u8 _28a[0x292 - 0x28a];
    Unk_7d30c0_Item field_292[5];
    u8 field_2a6;
    u8 _2a7[0x2a9 - 0x2a7];
    bool field_2a9;
    u8 field_2aa;
    u8 _2ab;
    bool field_2ac;
    u8 _2ad;
    u8 field_2ae[5];
    u8 _2b3[0x2b5 - 0x2b3];
    u8 : 1, field_2b5_1 : 1, field_2b5_2 : 1, field_2b5_3 : 1, field_2b5_4 : 1, field_2b5_5 : 1,
        field_2b5_6 : 1, : 1;
    u8 _2b6;
    bool field_2b7;
    u8 _2b8;
    u8 field_2b9;
    u8 _2ba;
    u8 field_2bb[0x2c8 - 0x2bb];
    const void* field_2c8;
    u32 field_2d0;
    Unk_7d30c0_Choices field_2d8;
    u8 _330[0x336 - 0x330];
    u16 field_336;
    u8 _338[0x33a - 0x338];
    u16 field_33a;
    u8 _33c[0x340 - 0x33c];
    const Unk_7fc430_Party* field_340;
    u8 field_348;
    u8 field_349;
    s8 field_34a;
    u8 field_34b;
    bool field_34c;
    bool field_34d;
    Unk_7e37b0_Self* field_350;
    Unk_7d30c0_View* field_358;
    u8 _360[0x410 - 0x360];
    Unk_7d30c0_Choice field_410[10];
    u8 _460[0x510 - 0x460];
    void* field_510;
    u8 _518[0x530 - 0x518];
    u16 field_530[4];
    u8 field_538[6];
    u8 _53e[0x560 - 0x53e];
    Step field_560;
    u64 field_568;
    u32 field_570;
    u8 field_574[0x5c0 - 0x574];
    Unk_8a7fc0 field_5c0;
    Unk_8a8030 field_5d8;
    u8 _628[0x630 - 0x5d8 - sizeof(Unk_8a8030)];
    u32 field_630;
    u32 field_634;
};
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_262, 0x262);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_292, 0x292);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_2ae, 0x2ae);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_2b7, 0x2b7);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_336, 0x336);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_574, 0x574);
PKMN_OFFSET_ASSERT(Unk_7d30c0_Self, field_5d8, 0x5d8);

void Unk_8a7ce0(Unk_8a7ab0_Handle* self, u8** data);
void Unk_7e3dc0(Unk_7e37b0_Self* self, const u16* times);
u16 Unk_8ac1f0(void* self, int arg1);
void Unk_7cbc30_call(const Unk_7cbc30* self);
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
bool Unk_7c5910(void* self, u8 client);
void Unk_7cbb40(Unk_7c2d80_Main* self, u32 arg1, u32 arg2, bool arg3);
void Unk_7e89c0_set(Unk_7e89c0* self);
void Unk_7e89f0_setField0(Unk_7e89f0* self, u8 value);
void Unk_7e8a10_setField4(Unk_7e8a10* self, u32 value);
void Unk_7cba10(void* self, void* arg1);
u32 Unk_7cb540(const Unk_7c2d80_Main* self, u8 value);
bool Unk_7f3350(const Unk_804630_Poke* self);
void Unk_7cb1e0(const Unk_7c2d80_Main* self, const Unk_7eef40* poke);
bool Unk_7cb8f0(void* self, u8 client, u16 item);
void Unk_7cb9a0(const Unk_7c2d80_Main* self, u8 client, u32 item);
u32 Unk_7cb2c0(void* self, u8 client);
u8 Unk_7cb850_getField174(const Unk_7cb850* self);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0* self);
u32 Unk_7cab80(const Unk_7c2d80_Main* self);
u8 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId);
u8 Unk_7cb3b0_call(const Unk_7cb3b0* self, u8 value, u32 arg2);
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
u8 Unk_7fc2f0(const Unk_7fc430_Party* self);
void* Unk_7ed5e0(Unk_7ecc90_Con* self, u8 position);
void* Unk_7ed6f0(const Unk_7ecc90_Con* self, u8 client, u8 index);
void* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 client);
void* Unk_7fc450(Unk_7fc430_Party* self, u8 index);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
bool Unk_7ef4c0(const Unk_7ee6b0* self, u32 kind);
u16 Unk_7f09e0(Unk_7ee6b0* self, const Unk_7ee6b0_Field* field);
bool Unk_7f8330(int kind);
u32 Unk_82d9a0(u32 move);
bool Unk_7f7b00(u16 item);
s32 Unk_7f7ae0_call(u16 item, u32 kind);
void Unk_850560_clearField0(Unk_850560* self);
void Unk_850540_set(Unk_850540* self);
u32 Unk_850590_get(const Unk_850590* self);
bool Unk_850400_check(const Unk_850400* self);
u32 Unk_850460_get(const Unk_850460* self);
u32 Unk_850480_get(const Unk_850480* self);
void Unk_8504a0(void* self, u8 pokeId, u16 item, u8 otherId, u8 arg4);
void Unk_8504d0(void* self, u8 turn, u8 position);
void Unk_8a80e0_set(Unk_8a80e0* self);
void Unk_8a8100_set(Unk_8a8100* self, bool value);
bool Unk_8a8110_check(const Unk_8a8110* self);
void Unk_8aabb0(void* self, u32 arg1, u32 arg2);
void Unk_8aac00_setField2(Unk_8aac00* self, u8 value);
bool Unk_8ac590(u64 self, u32 arg1);
bool Unk_7d44c0(void* self, void* poke, void* choice);
void Unk_7d4a80(void* self, void* choice, void* poke);
bool Unk_7d6270(void* self, void* poke, void* choice);
void Unk_7d63b0(void* self, void* moves, void* poke);
struct Unk_7efe00;
struct Unk_7f09c0;
struct Unk_7f2540;
bool Unk_780c30(u32 move);
bool Unk_780c60(u32 move, u32 kind);
bool Unk_780ec0(u32 move);
bool Unk_786d90(u16 species);
bool Unk_7eb3a0(u16 item);
u8 Unk_7efe00_getField33c(const Unk_7efe00* self);
u32 Unk_7efef0(void* self, u8 slot);
u64 Unk_7ef750(const Unk_7ee6b0* self, u32 kind);
u32 Unk_7ef710(const Unk_7ee6b0* self, u32 kind);
u16 Unk_7f0130(const Unk_7ee6b0* self, u8 slot);
bool Unk_7f0500(const Unk_7ee6b0* self, u32 move);
u16 Unk_7f09c0_getField76(const Unk_7f09c0* self);
bool Unk_7f0ad0(const Unk_7ee6b0* self, u32 arg1);
u32 Unk_7f2540_getField350(const Unk_7f2540* self);
u16 Unk_7f89e0(const u64* condition);
bool Unk_7ffe20(const Unk_7ee6b0_Field* self, u32 effect);
bool Unk_800000(const Unk_7ee6b0_Field* field,
                void* main,
                Unk_7ecc90_Con* con,
                const Unk_7ee6b0* poke,
                u32 move);
bool Unk_82d990_call(u32 move);
void Unk_8aabe0(void* self, u32 value);
bool Unk_7d64a0(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, u32 move, void* message);
bool Unk_7d6960(void* self, void* poke, u32 move, u32 position, void* message);
bool Unk_7d6ac0(void* self);
void* Unk_7d6d40(void* self);
u32 Unk_7c58b0_get(const Unk_7c58b0* self);
u8 Unk_7caa10_get(const Unk_7caa10* self);
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 arg1);
void Unk_7d7050(void* self);
u8 Unk_7d4d80(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, bool all, bool* moves);
bool Unk_7d4640(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d4810(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d4c10(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d5420(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d5620(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d58f0(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d5cc0(Unk_7d30c0_Self* self, u32* step);
bool Unk_7d6030(Unk_7d30c0_Self* self, u32* step);
u32 Unk_7d72c0(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, u8* id, u16* item);
bool Unk_7d6b90(Unk_7d30c0_Self* self, void* message, u16 item, u8 turn);

// The battle's main module and its settings.
struct Unk_7d64a0_Settings {
    u8 _0[0xa6d];
    bool field_a6d;
};
PKMN_OFFSET_ASSERT(Unk_7d64a0_Settings, field_a6d, 0xa6d);
struct Unk_7d64a0_Main {
    u8 _0[0x88];
    const Unk_7d64a0_Settings* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7d64a0_Main, field_88, 0x88);

// The object that remembers the item used.
struct Unk_7d5cc0_Base {
    u8 _0[0x48];
};
struct Unk_7d5cc0_Object : Unk_7d5cc0_Base, Unk_239a418 {
    void Unk_Set(u32 item) { field_800 = item; }

    u8 _a8[0x800 - 0xa8];
    u32 field_800;
};
PKMN_OFFSET_ASSERT(Unk_7d5cc0_Object, field_800, 0x800);
struct Unk_24ba5a8_Owner {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Owner* Unk_24ba5a8;

inline bool Unk_7d30c0_Self::Unk_IsOver() {
    if (!field_2ac && Unk_8ac590(field_250, 2))
        field_2ac = true;
    return field_2ac;
}

inline bool Unk_7d30c0_Self::Unk_IsOwn() const {
    return field_2a6 == Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(field_58));
}

inline void Unk_7d30c0_Self::Unk_Use(u8 turn, u16 item, bool flag) {
    if (field_2aa != 0)
        return;
    if (Unk_IsOwn() && Unk_7cb8f0(field_58, field_2a6, item)) {
        field_292[turn].field_0 = item;
        field_292[turn].field_2 = flag;
    }
}

inline bool Unk_7d30c0_Self::Unk_HasUsed(u8 turn) const {
    if (field_2aa != 0)
        return false;
    const bool own = Unk_IsOwn();
    if (turn >= 5 || !own)
        return false;
    return field_292[turn].field_2;
}

inline void Unk_7d30c0_Self::Unk_Forget(u8 turn) {
    if (field_2aa != 0)
        return;
    if (!Unk_IsOwn())
        return;
    u16 item = field_292[turn].field_0;
    if (item != 0) {
        field_292[turn].field_0 = 0;
        field_292[turn].field_2 = 0;
        Unk_7cb9a0(static_cast<const Unk_7c2d80_Main*>(field_58), field_2a6, item);
    }
}

inline void Unk_7d30c0_Self::Unk_Finish() {
    u8 count = Unk_7cb2c0(field_58, field_2a6);
    count += Unk_Sum(count);
    Unk_Send(count);
}

inline void Unk_7d30c0_Self::Unk_Send(u8 count) {
    field_2d8.field_0 = count;
    for (u32 i = 0; i < count; ++i)
        field_2d8.field_8[i] = reinterpret_cast<const u64&>(field_410[i]);
    field_2c8 = &field_2d8;
    field_2d0 = sizeof(field_2d8);
}

static inline u8 Unk_7d30c0_Id(const void* poke) {
    return Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke));
}
