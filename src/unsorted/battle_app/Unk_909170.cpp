// Scope: common
//
// Fills the battle app's list of a party: what each of its pokemon can do, and an object of its
// own for it. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_762d90;
struct Unk_765ac0;
struct Unk_765d90;
struct Unk_7ee6b0;
struct Unk_7ef320;
struct Unk_7ef330;
struct Unk_7f09c0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_23a7be8;
void Unk_762d90_call(const Unk_762d90* self, u16 value);
void Unk_7655b0(void* self, u32 value);
void Unk_765830(void* self, u32 value);
void Unk_765ac0_call(const Unk_765ac0* self, u32 value);
void Unk_765b00(void* self, u8 slot, u8 value);
u32 Unk_765d90_call(const Unk_765d90* self, u8 slot);
void Unk_765db0(void* self, u32 slot, u8 value);
void Unk_7664a0(void* self, u8 slot, u32 value);
void Unk_76f650(void* object, void* allocator, void* from);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* poke);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
u64 Unk_7ef320_getField60(const Unk_7ef320* poke);
u64 Unk_7ef330_getField60(const Unk_7ef330* poke);
bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);
bool Unk_7ef630(void* poke);
u32 Unk_7ef6a0(const Unk_7ee6b0* poke);
u32 Unk_7efe10(void* poke);
u32 Unk_7eff10(const Unk_7ee6b0* poke, u8 slot);
u8 Unk_7f01b0(const Unk_7ee6b0* poke, u8 slot);
u16 Unk_7f09c0_getField76(const Unk_7f09c0* poke);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* party);
Unk_7ee6b0* Unk_7fc450(Unk_7fc430_Party* party, u8 index);
Unk_23a7be8* Unk_909080(void* self);

// A pokemon's object (0xb8 bytes): its constructor is 0x710076f650.
class Unk_909170_Poke : public Unk_239a418 {
public:
    u8 _60[0xb8 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_909170_Poke, 0xb8);

class Unk_909170_List {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_909170_Poke* poke);
};

// The view of the battle the app holds.
class Unk_909170_View {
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
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual u32 vf230(u32 pokeId);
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
    virtual bool vf311();
};

struct Unk_909170_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x200 - 0x10];
    Unk_909170_List* field_200;
    u8 _208[0x228 - 0x208];
    bool field_228[6];
    bool field_22e[6];
    bool field_234[6];
    bool field_23a;
    u8 _23b[0x370 - 0x23b];
    Unk_909170_View* field_370;

    bool& Get228(u32 i) { return field_228[i]; }
    bool& Get22e(u32 i) { return field_22e[i]; }
    bool& Get234(u32 i) { return field_234[i]; }
};
PKMN_OFFSET_ASSERT(Unk_909170_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_909170_Self, field_370, 0x370);

inline Unk_909170_Poke* Unk_909170_Create(Unk_239a418_Allocator* allocator, void* from) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_909170_Poke), 8);
    if (p == nullptr)
        allocator->vf23();
    Unk_76f650(p, allocator, from);
    Unk_909170_Poke* object = static_cast<Unk_909170_Poke*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_909170_Poke);
    object->field_20 = 8;
    return object;
}

template <class T>
inline const T* Unk_As(const void* poke) {
    return static_cast<const T*>(poke);
}

// 0x7100909170
void Unk_909170(void* a0, void* a1) {
    Unk_909170_Self* self = static_cast<Unk_909170_Self*>(a0);
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_909080(self);
    self->field_23a = !self->field_370->vf311();
    for (u64 i = 0; i < Unk_7fc2e0_getField30(Unk_As<Unk_7fc2e0>(a1)); ++i) {
        Unk_7ee6b0* poke = Unk_7fc450(static_cast<Unk_7fc430_Party*>(a1), i);
        self->Get228(i) = false;
        u8 id = Unk_7ee6b0_getField7d(poke);
        self->Get228(i) = self->field_370->vf230(id) != 0xff;
        self->Get22e(i) = false;
        if (Unk_7ef4c0(poke, 0x13))
            self->Get22e(i) = true;
        self->Get234(i) = Unk_7ef630(poke);
        Unk_239a418_Ref<Unk_909170_Poke> object(Unk_909170_Create(
            allocator, reinterpret_cast<void*>(Unk_7ef330_getField60(Unk_As<Unk_7ef330>(poke)))));
        Unk_7655b0(object.m_ptr, Unk_7eef50(poke, 13));
        Unk_765830(object.m_ptr, Unk_7eef50(poke, 0x17));
        Unk_765ac0_call(Unk_As<Unk_765ac0>(object.m_ptr), Unk_7ef6a0(poke));
        Unk_762d90_call(Unk_As<Unk_762d90>(object.m_ptr),
                        Unk_7f09c0_getField76(Unk_As<Unk_7f09c0>(poke)));
        for (u32 j = 0; j < static_cast<u8>(Unk_7efe10(poke)); ++j) {
            Unk_7664a0(object.m_ptr, j, Unk_7eff10(poke, j));
            Unk_765db0(object.m_ptr, j,
                       Unk_765d90_call(reinterpret_cast<const Unk_765d90*>(
                                           Unk_7ef320_getField60(Unk_As<Unk_7ef320>(poke))),
                                       j));
            Unk_765b00(object.m_ptr, j, Unk_7f01b0(poke, j));
        }
        self->field_200->vf5(object.m_ptr);
    }
}
