// Scope: common
// The battle's main module (Unk_7c2d80.h): the steps its setup goes through, one after another,
// and what it does each frame afterwards (+0xd8).
// Placeholder names: rename once the classes are known.
#include "battle/battle_engine/Unk_7c2d80.h"

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

struct Unk_7c2d80_View {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64 arg1, u64 arg2);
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
    virtual void vf153(u32 value);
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
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual void vf231();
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
    virtual void vf253();
    virtual void vf254();
    virtual void vf255();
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
    virtual void vf266();
    virtual void vf267();
    virtual void vf268();
    virtual void vf269();
    virtual void vf270();
    virtual void vf271();
    virtual void vf272();
    virtual void vf273();
    virtual void vf274();
    virtual void vf275();
    virtual void vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual void vf280();
    virtual void vf281();
    virtual void vf282();
    virtual void vf283();
    virtual void vf284();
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
    virtual void vf314();
    virtual void vf315();
    virtual void vf316();
    virtual void vf317();
    virtual void vf318();
    virtual void vf319();
    virtual void vf320();
    virtual void vf321();
    virtual void vf322();
    virtual void vf323(bool value);
};

// What the clients send each other about the battle before it starts.
struct Unk_894ff0_Packet {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    u16 field_e = 0;
    u16 field_10 = 0;
    u8 field_12 = 0;
    u8 field_13 = 0;
    bool field_14 = false;
    u8 _15[3];
};
PKMN_SIZE_ASSERT(Unk_894ff0_Packet, 0x18);

// What the module holds at +0x758.
struct Unk_8ad950_Self {
    u8 _0[0x60];
    Unk_7c2d80_Setup* field_60;
    Unk_894ff0_Packet field_68;
    u8 _80[0x2547 - 0x80];
    bool field_2547;
};
PKMN_OFFSET_ASSERT(Unk_8ad950_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8ad950_Self, field_2547, 0x2547);

// Who a client plays as: what the setup holds at +0xa08 for each.
struct Unk_7c6f10_Trainer : public Unk_239a4c0 {
    alignas(8) u32 field_58;
    u32 field_5c;
    u8 _60[0x68 - 0x60];
    u16 field_68;
    u16 field_6a;
    u16 field_6c;
    u8 field_6e;
    u8 field_6f_0 : 4;
    u8 field_70;
    u8 _71;
    u16 field_72;
    u16 field_74;
    u16 field_76;
    u16 field_78;
    u8 _7a[0x80 - 0x7a];
    u64 field_80;
    Unk_239a4c0_Ref<Unk_23a0e68> field_88;
    Unk_239a4c0_Ref<Unk_23a0e68> field_90;
    Unk_239a4c0_Ref<Unk_23a0e68> field_98;
    Unk_239a4c0_Ref<Unk_23a0e68> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Trainer, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Trainer, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Trainer, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Trainer, field_a0, 0xa0);

// A client's party.
struct Unk_7c9ca0_Party : public Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u64 other);
};

// What it holds at +0x750, and the clients, by the names of their leaf functions
// (src/unsorted/leaf).
struct Unk_23a0e68;
struct Unk_762930;
struct Unk_762d70;
struct Unk_7847d0;
struct Unk_7ce130;
struct Unk_7ce140;
struct Unk_7cfdd0;
struct Unk_7d0a80;
struct Unk_7d0ac0;
struct Unk_7d0b60;
struct Unk_7d0b90;
struct Unk_894ca0;
struct Unk_894f90;
struct Unk_894fa0;
struct Unk_894fd0;
struct Unk_8954a0;
struct Unk_8954c0;
struct Unk_895540;
struct Unk_895550;
struct Unk_8a7ab0_Handle;
struct Unk_8ad930;
struct Unk_8ad940;
const u16* Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
u16 Unk_762d70_call(const Unk_762d70* self);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
void* Unk_7ce130_getFielda8(const Unk_7ce130* self);
bool Unk_7ce140_get(const Unk_7ce140* self);
bool Unk_7cfdd0_getField2b6(const Unk_7cfdd0* self);
void Unk_7d0a80_call(Unk_7d0a80* self, u64 value);
void Unk_7d0ac0_set(Unk_7d0ac0* self);
void Unk_7d0b60_set(Unk_7d0b60* self);
Unk_8a7ab0_Handle* Unk_7d0b90_getFieldf0(const Unk_7d0b90* self);
bool Unk_7d0bf0(void* self);
bool Unk_894ca0_call(const Unk_894ca0* self);
bool Unk_894f90_check(const Unk_894f90* self);
bool Unk_894fa0_check(const Unk_894fa0* self);
u32 Unk_894fd0_get(const Unk_894fd0* self);
bool Unk_8954a0_call(const Unk_8954a0* self, u32 client);
void Unk_8954c0_call(const Unk_8954c0* self);
bool Unk_895540_getField234(const Unk_895540* self);
const Unk_894ff0_Packet* Unk_895550_getField220Ptr(Unk_895550* self);
bool Unk_8ad930_check(const Unk_8ad930* self);
bool Unk_8ad940_check(const Unk_8ad940* self);

// A client's party in the setup, and where its members are.
struct Unk_7c78c0_Members {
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
    virtual Unk_239a418* vf11(u32 index);
};
struct Unk_7c78c0_Party {
    Unk_7c78c0_Members* field_0;
    u8 field_8[8];
};
PKMN_SIZE_ASSERT(Unk_7c78c0_Party, 0x10);

u32 Unk_764b40(Unk_239a418* self);
u32 Unk_7670a0_call(const Unk_762930* self);
bool Unk_767950(void* self, u32 arg1);
u32 Unk_804810(u32 client);
void Unk_8ac010(u64 self, u8 index, u8 pokeId, u32 species, u16 form, u32 arg5, u8 arg6, bool arg7);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_7c75b0(void* self, u64 setup, u32 arg2);
void Unk_7c7690(void* self, void* setup);
void Unk_7c7ca0(Unk_7c2d80_Main* self, Unk_7fe1d0* con, u8 client, bool second);
void Unk_7c7df0(void* self);
void Unk_7c7ec0(void* self, u64 arg1, u64 arg2, void* setup);
u8 Unk_7c9b60(void* self, u8 client, u8 index);
void Unk_7c9ca0(u64 self, u8 client, void* party);
void Unk_7ca500(void* self);
void Unk_7ca8a0(void* self);
void Unk_7cca80(const Unk_7c2d80_Main* self, Unk_7cca80_Client* client);
void Unk_7e3ba0(Unk_7e37b0_Self* self);
void Unk_7e3c10(Unk_7e37b0_Self* self);
bool Unk_7e3f40(void* self);
Unk_8a9570_Name Unk_1453d80(void* name);
u8 Unk_7fa500(u32 rule, u32 client);
u8 Unk_7facf0(u32 rule, u32 arg1);
bool Unk_7faf80(u32 rule, u8 arg1, u32 client);
bool Unk_7fb740(u32 rule, u8 arg1, u8 kind, s32 client);
void Unk_891d80(void* self, void* arg1);
void Unk_892bf0(void* self, u64 arg1, u32 arg2);
u32 Unk_892e60(u64 self);
bool Unk_894c30(void* self);
bool Unk_894d10(void* self);
bool Unk_894ff0(void* self, void* packet);
bool Unk_8954d0(void* self);
void Unk_8a7a10(Unk_8a7ab0_Handle* self);
void Unk_8ad950(void* self);
void* Unk_8ce6b0_get();
void* Unk_8ce6e0(u32 client);

// A reference handed over by value: the callee takes its address.
template <class T>
static inline void* Unk_7c6850_ByValue(T value) {
    return &value;
}

template <class T>
static inline T* Unk_7c6850_Net(const Unk_7c2d80_Main* self) {
    return static_cast<T*>(self->field_750);
}

static inline Unk_8ad950_Self* Unk_7c6850_758(const Unk_7c2d80_Main* self) {
    return static_cast<Unk_8ad950_Self*>(self->field_758);
}

// 0x71007c6850
bool Unk_7c2d80_Main::Unk_7c6850(s32* seq) {
    static bool (Unk_7c2d80_Main::* const steps[])(u32*) = {
        nullptr,
        &Unk_7c2d80_Main::Unk_7c9010,
        &Unk_7c2d80_Main::Unk_7c9250,
        &Unk_7c2d80_Main::Unk_7c9650,
        &Unk_7c2d80_Main::Unk_7c9860,
        &Unk_7c2d80_Main::Unk_7c99b0,
    };
    if (*seq == 0) {
        field_174 = field_88->field_3a6;
        field_175 = Unk_7c9b60(this, field_174, 0);
        field_d4 = 0;
        ++*seq;
        return false;
    }
    if (static_cast<u32>(*seq) < 6) {
        u32* step = &field_d4;
        if ((this->*steps[*seq])(step)) {
            *step = 0;
            ++*seq;
        }
        return false;
    }
    return true;
}

// Sets a client's string to a copy of the trainer's.
static inline void Unk_7c6f10_SetText(Unk_239a4c0_Ref<Unk_23a0e68>* to,
                                      Unk_239a418_Allocator* heap,
                                      Unk_239a4c0_Ref<Unk_23a0e68> from) {
    const u16* text = Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(from.m_ptr));
    *to = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(heap, text));
}

// 0x71007c6f10
void Unk_7c6f10(void* self, void* arg1, void* arg2) {
    const Unk_7c2d80_Main* main = static_cast<const Unk_7c2d80_Main*>(self);
    Unk_7cca80_Client* client = static_cast<Unk_7cca80_Client*>(arg1);
    const Unk_239a4c0_Ref<Unk_7c6f10_Trainer>& trainer =
        *static_cast<const Unk_239a4c0_Ref<Unk_7c6f10_Trainer>*>(arg2);
    client->field_0.Reset();
    if (trainer.m_ptr == nullptr)
        return;
    client->field_28 = trainer.m_ptr->field_58;
    client->field_2a = trainer.m_ptr->field_68;
    client->field_2d = trainer.m_ptr->field_6f_0;
    client->field_2c = trainer.m_ptr->field_6e;
    client->field_2e = trainer.m_ptr->field_70;
    client->field_30 = trainer.m_ptr->field_5c;
    client->field_40 = trainer.m_ptr->field_80;
    client->field_48 = Unk_7ce140_get(reinterpret_cast<const Unk_7ce140*>(trainer.m_ptr));
    client->field_4a = trainer.m_ptr->field_6a;
    client->field_4c = trainer.m_ptr->field_6c;
    Unk_7c6f10_SetText(&client->field_8, main->field_60, trainer.m_ptr->field_88);
    Unk_7c6f10_SetText(&client->field_10, main->field_60, trainer.m_ptr->field_90);
    Unk_7c6f10_SetText(&client->field_18, main->field_60, trainer.m_ptr->field_98);
    Unk_7c6f10_SetText(&client->field_20, main->field_60, trainer.m_ptr->field_a0);
    client->field_50 =
        Unk_1453d80(Unk_7ce130_getFielda8(reinterpret_cast<const Unk_7ce130*>(trainer.m_ptr)));
    client->field_34[0] = trainer.m_ptr->field_72;
    client->field_34[1] = trainer.m_ptr->field_74;
    client->field_34[2] = trainer.m_ptr->field_76;
    client->field_34[3] = trainer.m_ptr->field_78;
}

// Where a client is to another: itself, its other half, or one of the two on the other side.
static inline u8 Unk_7c7440_Side(const Unk_7c2d80_Main* self, u8 client, u8 other) {
    if (client == other)
        return 0;
    const u32 rule = self->field_150;
    const u32 side = Unk_7fa500(rule, client);
    if (side == Unk_7fa500(rule, other))
        return 2;
    return other < 2 ? 1 : 3;
}

// Gives a client a copy of what the setup holds at +0x9d0.
static inline void Unk_7c9650_Set(const Unk_7c2d80_Main* self,
                                  Unk_7cca80_Client* client,
                                  Unk_239a418_Allocator* heap,
                                  Unk_239a418_Ref2<Unk_2432540> status) {
    client->field_0 = Unk_NewRef<Unk_2432540>(heap);
    client->field_0.m_ptr->Unk_136b4f0(*status.m_ptr);
    Unk_7cca80(self, client);
}

// 0x71007c7440
void Unk_7c7440(void* self, u8 client) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    const Unk_7c2d80_Setup* setup = main->field_88;
    const u32 side = Unk_7c7440_Side(main, main->field_174, client);
    Unk_7cca80_Client* to = &main->field_1e8[client];
    if (setup->field_9d0[side].m_ptr != nullptr)
        Unk_7c9650_Set(main, to, main->field_60, setup->field_9d0[side]);
    else if (setup->field_a08[side].m_ptr != nullptr)
        Unk_7c6f10(main, to, Unk_7c6850_ByValue(setup->field_a08[side]));
}

// 0x71007c6cb0
// Sets the clients up: each as the setup has it, or the player's own and the three others.
void Unk_7c6cb0(void* self, void* arg1) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    const Unk_7c2d80_Setup* setup = static_cast<const Unk_7c2d80_Setup*>(arg1);
    if (main->field_88->field_3a7 == 1) {
        for (u32 i = 0; i < 5; ++i) {
            if (Unk_7faf80(main->field_150, main->field_88->field_3a5, i))
                Unk_7c7440(main, i);
        }
    } else {
        Unk_7c9650_Set(main, &main->field_1e8[0], main->field_60,
                       reinterpret_cast<const Unk_239a418_Ref2<Unk_2432540>&>(main->field_140));
        if (setup->field_a08[1].m_ptr != nullptr)
            Unk_7c6f10(main, &main->field_1e8[1], Unk_7c6850_ByValue(setup->field_a08[1]));
        if (setup->field_a08[3].m_ptr != nullptr)
            Unk_7c6f10(main, &main->field_1e8[3], Unk_7c6850_ByValue(setup->field_a08[3]));
        if (setup->field_a08[2].m_ptr != nullptr)
            Unk_7c6f10(main, &main->field_1e8[2], Unk_7c6850_ByValue(setup->field_a08[2]));
    }
}

static inline void Unk_7c78c0_Show(const Unk_239a418_Ref2<Unk_239a418>& shown,
                                   u8 index,
                                   u8 pokeId,
                                   u32 species,
                                   u16 form,
                                   u32 arg5,
                                   u8 arg6,
                                   bool arg7) {
    Unk_8ac010(reinterpret_cast<u64>(shown.m_ptr), index, pokeId, species, form, arg5, arg6, arg7);
}

// 0x71007c78c0
// Shows a client's party: each member, and where it is.
void Unk_7c78c0(Unk_7c2d80_Main*,
                Unk_239a418_Ref2<Unk_239a418> shown,
                u8 client,
                const Unk_7c78c0_Party* party) {
    for (u32 i = 0; i < 6; ++i) {
        u8 pokeId = 0x1f;
        if (static_cast<s8>(party->field_8[i]) >= 0) {
            const u32 first = Unk_804810(client);
            pokeId = party->field_8[i] + first;
        }
        Unk_239a418_Ref2<Unk_239a418> poke(party->field_0->vf11(i));
        const u32 species = Unk_767950(poke.m_ptr, 2)
                                ? 0x37b
                                : Unk_762930_call(reinterpret_cast<const Unk_762930*>(poke.m_ptr));
        Unk_7c78c0_Show(shown, i, pokeId, species,
                        Unk_762940_call(reinterpret_cast<const Unk_762930*>(poke.m_ptr)),
                        Unk_7670a0_call(reinterpret_cast<const Unk_762930*>(poke.m_ptr)),
                        Unk_764b40(poke.m_ptr),
                        Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(poke.m_ptr)));
    }
}

// 0x71007c7690
void Unk_7c7690(void* self, void* arg1) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    const Unk_7c78c0_Party* parties =
        reinterpret_cast<const Unk_7c78c0_Party*>(static_cast<const u8*>(arg1) + 0x3a8);
    for (u32 i = 0; i < 5; ++i) {
        if (parties[i].field_0 != nullptr)
            Unk_7c78c0(main,
                       reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(main->field_418[i]),
                       i, &parties[i]);
    }
}

// The party of who's at a place.
static inline const Unk_7c2d80_Ref& Unk_7c7a10_Party(const Unk_7c2d80_Setup* setup, u8 side) {
    return setup->field_400[side];
}

// 0x71007c7a10
// Hands each client its party: which one it is depends on where the client is to the player's.
void Unk_7c7a10(void* self, void* arg1) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    const Unk_7c2d80_Setup* setup = static_cast<const Unk_7c2d80_Setup*>(arg1);
    const u64 id = reinterpret_cast<u64>(main);
    const u8 side0 = Unk_7c7440_Side(main, main->field_174, 0);
    const u8 side1 = Unk_7c7440_Side(main, main->field_174, 1);
    Unk_7c9ca0(id, 0, Unk_7c6850_ByValue(Unk_7c7a10_Party(setup, side0)));
    Unk_7c9ca0(id, 1, Unk_7c6850_ByValue(Unk_7c7a10_Party(setup, side1)));
    const u8 side2 = Unk_7c7440_Side(main, main->field_174, 2);
    const u8 side3 = Unk_7c7440_Side(main, main->field_174, 3);
    if (Unk_7c7a10_Party(setup, side2).m_ptr != nullptr)
        Unk_7c9ca0(id, 2, Unk_7c6850_ByValue(Unk_7c7a10_Party(setup, side2)));
    if (Unk_7c7a10_Party(setup, side3).m_ptr != nullptr)
        Unk_7c9ca0(id, 3, Unk_7c6850_ByValue(Unk_7c7a10_Party(setup, side3)));
}

// 0x71007c8500
bool Unk_7c8500(void* self, void* seq) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    s32* step = static_cast<s32*>(seq);
    const Unk_7c2d80_Setup* setup = main->field_88;
    if (setup->field_3a7 != 1) {
        Unk_7c9650_Set(main, &main->field_1e8[0], main->field_60,
                       reinterpret_cast<const Unk_239a418_Ref2<Unk_2432540>&>(main->field_140));
        Unk_7c6f10(main, &main->field_1e8[1], Unk_7c6850_ByValue(setup->field_a08[1]));
        if (Unk_7faf80(main->field_150, main->field_88->field_3a5, 2))
            Unk_7c6f10(main, &main->field_1e8[2], Unk_7c6850_ByValue(setup->field_a08[2]));
        if (Unk_7faf80(main->field_150, main->field_88->field_3a5, 3))
            Unk_7c6f10(main, &main->field_1e8[3], Unk_7c6850_ByValue(setup->field_a08[3]));
        return true;
    }
    if (*step > 4)
        return true;
    if (Unk_7faf80(main->field_150, setup->field_3a5, static_cast<u8>(*step)))
        Unk_7c7440(main, *step);
    ++*step;
    return false;
}

// 0x71007c8a60
void Unk_7c8a60(void* self) {
    const Unk_7c2d80_Main* main = static_cast<const Unk_7c2d80_Main*>(self);
    Unk_7c9ca0(reinterpret_cast<u64>(self), 0, Unk_7c6850_ByValue(main->field_88->field_400[0]));
    Unk_7c9ca0(reinterpret_cast<u64>(self), 1, Unk_7c6850_ByValue(main->field_88->field_400[1]));
    Unk_7c9ca0(reinterpret_cast<u64>(self), 2, Unk_7c6850_ByValue(main->field_88->field_400[2]));
    Unk_7c9ca0(reinterpret_cast<u64>(self), 3, Unk_7c6850_ByValue(main->field_88->field_400[3]));
    Unk_7c9ca0(reinterpret_cast<u64>(self), 4, Unk_7c6850_ByValue(main->field_88->field_400[4]));
}

// 0x71007c9010
// NON_MATCHING: the packet's bytes at +0x12 and +0x13 are set one after the other there.
bool Unk_7c2d80_Main::Unk_7c9010(u32* step) {
    if (Unk_894ca0_call(Unk_7c6850_Net<Unk_894ca0>(this))) {
        field_183_0 = true;
        return true;
    }
    switch (*step) {
        case 0:
            if (Unk_894d10(field_750))
                *step = 1;
            break;
        case 1:
            if (field_758 != nullptr &&
                !Unk_8ad930_check(static_cast<const Unk_8ad930*>(field_758))) {
                Unk_8ad950(field_758);
                break;
            }
            if (Unk_894f90_check(Unk_7c6850_Net<Unk_894f90>(this))) {
                field_88->field_adc = Unk_894fd0_get(Unk_7c6850_Net<Unk_894fd0>(this));
                if (Unk_894fa0_check(Unk_7c6850_Net<Unk_894fa0>(this)))
                    *step = 2;
                else
                    *step = 3;
            }
            break;
        case 2: {
            if (field_758 != nullptr)
                Unk_7c6850_758(this)->field_2547 = true;
            Unk_894ff0_Packet packet;
            packet.field_0 = field_b8;
            packet.field_c = field_88->field_a4a[0];
            packet.field_e = field_88->field_a4a[1];
            packet.field_10 = field_88->field_a4a[2];
            if (field_88->field_a60 & 0x40) {
                packet.field_12 = field_160;
                packet.field_13 = field_183_2;
            } else {
                packet.field_12 = 2;
                packet.field_13 = true;
            }
            if (field_758 != nullptr) {
                Unk_7c6850_758(this)->field_2547 = true;
                Unk_7c6850_758(this)->field_68 = packet;
            }
            if (Unk_894ff0(field_750, &packet))
                *step = 4;
            break;
        }
        case 3:
            if (Unk_8954d0(field_750))
                *step = 4;
            break;
        case 4: {
            if (field_758 != nullptr && !(Unk_7c6850_758(this)->field_60->field_b28 & 0x10) &&
                !Unk_8ad940_check(static_cast<const Unk_8ad940*>(field_758)))
                break;
            if (!Unk_895540_getField234(Unk_7c6850_Net<Unk_895540>(this)))
                break;
            const Unk_894ff0_Packet* packet =
                Unk_895550_getField220Ptr(Unk_7c6850_Net<Unk_895550>(this));
            Unk_7c2d80_Setup& setup = *field_88;
            setup.field_af8 = packet->field_0;
            field_b8 = packet->field_0;
            field_183_2 = packet->field_13 & 1;
            field_160 = packet->field_12;
            field_164 = packet->field_c;
            field_166 = packet->field_e;
            field_168 = packet->field_10;
            return true;
        }
        case 5:
            return true;
    }
    return false;
}

// 0x71007c9250
bool Unk_7c2d80_Main::Unk_7c9250(u32*) {
    for (u8 i = 0; i < 5; ++i) {
        if (Unk_7faf80(field_150, field_88->field_3a5, i)) {
            Unk_239a418_Ref2<Unk_239a418> party(field_88->field_400[i]);
            Unk_7c9ca0(reinterpret_cast<u64>(this), i, Unk_7c6850_ByValue(party));
            Unk_7c7ca0(this, field_5f0, i, false);
            Unk_7c7ca0(this, field_610, i, true);
        }
    }
    return true;
}

// 0x71007c9650
// NON_MATCHING: the second loop's counter starts at the array's offset (0x17e) there.
bool Unk_7c2d80_Main::Unk_7c9650(u32*) {
    const u32 rule = field_150;
    const u8 count = Unk_7facf0(rule, field_88->field_3a5);
    for (u32 i = 0; i < count; ++i) {
        if (Unk_7fb740(rule, field_88->field_3a4, field_88->field_3a5, i))
            continue;
        Unk_239a418_Ref2<Unk_2432540> status(field_88->field_9d0[i]);
        Unk_7c9650_Set(this, &field_1e8[i], field_60, status);
    }
    for (u32 i = 0; i < field_17d; ++i) {
        const u8 index = field_17e[i];
        Unk_239a4c0_Ref<Unk_7c6f10_Trainer> trainer(field_88->field_a08[index]);
        Unk_7c6f10(this, &field_1e8[index], Unk_7c6850_ByValue(trainer));
    }
    return true;
}

using Unk_7c9ca0_PartyRef = Unk_239a418_Ref<Unk_7c9ca0_Party>;
static inline const Unk_7c9ca0_PartyRef& Unk_7c9ca0_First(const Unk_7c2d80_Main* self, u8 client) {
    return reinterpret_cast<const Unk_7c9ca0_PartyRef&>(self->field_e8[client]);
}
static inline const Unk_7c9ca0_PartyRef& Unk_7c9ca0_Second(const Unk_7c2d80_Main* self, u8 client) {
    return reinterpret_cast<const Unk_7c9ca0_PartyRef&>(self->field_110[client]);
}

// 0x71007cd140
void Unk_7cd140(Unk_239a418_Ref2<Unk_239a418> pokemon) {
    const u32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon.m_ptr));
    const u16 form = Unk_762940_call(reinterpret_cast<const Unk_762930*>(pokemon.m_ptr));
    const u16 item = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(pokemon.m_ptr));
    switch (species) {
        case 0x2cc:
            Unk_768270(pokemon.m_ptr, 1, nullptr);
            break;
        case 0x378:
            if (form == 0 && item == 0x44f)
                Unk_768270(pokemon.m_ptr, 1, nullptr);
            break;
        case 0x379:
            if (form == 0 && item == 0x450)
                Unk_768270(pokemon.m_ptr, 1, nullptr);
            break;
    }
}

static inline void Unk_7c9ca0_Each(Unk_239a418_Ref<Unk_7c9ca0_Party> party) {
    const u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
    for (u32 i = 0; i < count; ++i) {
        const Unk_239a418_Ref2<Unk_239a418> pokemon(party.m_ptr->vf10(i));
        Unk_7cd140(pokemon);
    }
}

// 0x71007c9ca0
void Unk_7c9ca0(u64 self, u8 client, void* arg2) {
    Unk_7c2d80_Main* main = reinterpret_cast<Unk_7c2d80_Main*>(self);
    const Unk_7c2d80_Ref& other = *static_cast<const Unk_7c2d80_Ref*>(arg2);
    if (Unk_7c9ca0_First(main, client).m_ptr == nullptr || other.m_ptr == nullptr)
        return;
    Unk_7c9ca0_First(main, client).m_ptr->vf13(reinterpret_cast<u64>(other.m_ptr));
    Unk_7c9ca0_Second(main, client).m_ptr->vf13(reinterpret_cast<u64>(other.m_ptr));
    Unk_7c9ca0_Each(Unk_7c9ca0_First(main, client));
    Unk_7c9ca0_Each(Unk_7c9ca0_Second(main, client));
}

// 0x71007c9860
bool Unk_7c2d80_Main::Unk_7c9860(u32*) {
    if (Unk_894ca0_call(Unk_7c6850_Net<Unk_894ca0>(this))) {
        field_183_0 = true;
        return true;
    }
    Unk_7c7df0(this);
    Unk_7c7ec0(this, reinterpret_cast<u64>(field_60), field_80, field_88);
    Unk_7c7690(this, field_88);
    if (field_88->field_3a7 == 1) {
        Unk_892bf0(field_460, reinterpret_cast<u64>(field_88->field_ae8), field_88->field_af0);
        const u64 record = reinterpret_cast<u64>(field_460);
        Unk_7d0a80_call(reinterpret_cast<Unk_7d0a80*>(field_198[0]), record);
        Unk_7d0a80_call(reinterpret_cast<Unk_7d0a80*>(field_198[1]), record);
        if (field_198[2] != nullptr)
            Unk_7d0a80_call(reinterpret_cast<Unk_7d0a80*>(field_198[2]), record);
        if (field_198[3] != nullptr)
            Unk_7d0a80_call(reinterpret_cast<Unk_7d0a80*>(field_198[3]), record);
    }
    return true;
}

// 0x71007c99b0
bool Unk_7c2d80_Main::Unk_7c99b0(u32* step) {
    if (Unk_894ca0_call(Unk_7c6850_Net<Unk_894ca0>(this)) && *step != 1) {
        field_183_0 = true;
        return true;
    }
    switch (*step) {
        case 0:
            Unk_7c75b0(this, reinterpret_cast<u64>(field_88), 0);
            ++*step;
            // fallthrough
        case 1:
            if (field_90->vf5(field_68, field_70)) {
                if (field_88->field_3a7 == 1)
                    field_90->vf153(Unk_892e60(reinterpret_cast<u64>(field_460)));
                ++*step;
            }
            return false;
        case 2:
            if (field_750 == nullptr || Unk_894fa0_check(Unk_7c6850_Net<Unk_894fa0>(this))) {
                field_d8 = &Unk_7c2d80_Main::Unk_7ca1f0;
                Unk_7e3ba0(field_188);
            } else {
                field_d8 = &Unk_7c2d80_Main::Unk_7ca370;
            }
            ++*step;
            return false;
        case 3:
            if (field_150 == 2) {
                switch (field_88->field_3a4) {
                    case 1:
                        if (field_750 == nullptr || !Unk_894c30(field_750)) {
                            field_183_0 = true;
                            return true;
                        }
                        ++*step;
                        return false;
                    case 2:
                        if (field_750 == nullptr) {
                            field_183_0 = true;
                            return true;
                        }
                        Unk_8954c0_call(Unk_7c6850_Net<Unk_8954c0>(this));
                        ++*step;
                        return false;
                }
            }
            *step = 4;
            return false;
    }
    return true;
}

static inline void Unk_7c6850_Send(Unk_7c2d80_Main* self) {
    const u8 client = self->field_174;
    if (!Unk_8954a0_call(Unk_7c6850_Net<Unk_8954a0>(self), client) &&
        self->field_198[client] != nullptr &&
        Unk_7d0b90_getFieldf0(reinterpret_cast<Unk_7d0b90*>(self->field_198[client])) != nullptr)
        Unk_8a7a10(Unk_7d0b90_getFieldf0(reinterpret_cast<Unk_7d0b90*>(self->field_198[client])));
}

static inline bool Unk_7ca1f0_Stopped(Unk_7c2d80_Main* self) {
    if (self->field_183_0)
        return self->field_183_1;
    if (Unk_894ca0_call(Unk_7c6850_Net<Unk_894ca0>(self)))
        self->Unk_7ca470();
    return false;
}

// 0x71007ca1f0
// NON_MATCHING: +0x750's address is kept in a register here, read from the object twice there.
bool Unk_7c2d80_Main::Unk_7ca1f0() {
    if (Unk_7ca1f0_Stopped(this))
        return true;
    Unk_7ca500(this);
    Unk_7c6850_Send(this);
    bool done = Unk_7e3f40(field_188);
    for (u32 i = 0; i < 5; ++i) {
        if (field_198[i] != nullptr && !field_148[i])
            field_148[i] = Unk_7d0bf0(field_198[i]);
    }
    bool all = true;
    for (u32 i = 0; i < 5; ++i) {
        if (field_198[i] != nullptr && !field_148[i]) {
            all = false;
            break;
        }
    }
    if (all)
        return true;
    return done;
}

// 0x71007ca370
bool Unk_7c2d80_Main::Unk_7ca370() {
    if (field_183_0) {
        if (field_183_1)
            return true;
    } else if (Unk_894ca0_call(Unk_7c6850_Net<Unk_894ca0>(this))) {
        Unk_7ca470();
    }
    bool done = false;
    for (u32 i = 0; i < 5; ++i) {
        if (field_198[i] != nullptr)
            done |= Unk_7d0bf0(field_198[i]);
    }
    Unk_7c6850_Send(this);
    Unk_7ca8a0(this);
    return done;
}

// 0x71007ca470
void Unk_7c2d80_Main::Unk_7ca470() {
    field_183_0 = true;
    for (u32 i = 0; i < 5; ++i) {
        if (field_198[i] != nullptr)
            Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(field_198[i]));
    }
    if (!field_184)
        field_90->vf323(true);
}

// 0x71007ca8a0
void Unk_7ca8a0(void* self) {
    Unk_7c2d80_Main* main = static_cast<Unk_7c2d80_Main*>(self);
    if (main->field_188 != nullptr)
        return;
    if (main->field_750 != nullptr && !Unk_894fa0_check(Unk_7c6850_Net<Unk_894fa0>(main)))
        return;
    for (u32 i = 0; i < 5; ++i) {
        if (main->field_198[i] != nullptr &&
            !Unk_7cfdd0_getField2b6(reinterpret_cast<const Unk_7cfdd0*>(main->field_198[i])))
            return;
    }
    main->Unk_7ca940();
}

// 0x71007ca940
void Unk_7c2d80_Main::Unk_7ca940() {
    Unk_7c2d80_Ref& current = reinterpret_cast<Unk_7c2d80_Ref&>(field_188);
    Unk_7c2d80_Ref& next = reinterpret_cast<Unk_7c2d80_Ref&>(field_190);
    current = next;
    next.Reset();
    void* name = Unk_8ce6e0(field_174);
    Unk_891d80(Unk_8ce6b0_get(), name);
    Unk_7e3c10(field_188);
    Unk_7d0b60_set(reinterpret_cast<Unk_7d0b60*>(field_198[field_174]));
    field_d8 = &Unk_7c2d80_Main::Unk_7ca1f0;
}
