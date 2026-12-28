// Scope: common
// A Pokemon of the battle scene has its model made: from what the scene gives for its position, or
// by a name. Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>
#include <cstdlib>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

extern template Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);

void Unk_974630(void* self, bool arg1);
bool Unk_ea0fd0(u64 from, void* to);
void Unk_97ad40(void* self, void* allocator, u32 kind);
u32 Unk_987e20(u64 arg0);
bool Unk_135a1a0(Unk_239a418* flags, u64 name);
struct Unk_136b730;
bool Unk_136b730_get(const Unk_136b730*);
struct Unk_136b780;
void* Unk_136b780_getField60Ptr(Unk_136b780*);

struct Unk_97a520_Flags {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_97a520_Flags, field_1b8, 0x1b8);

struct Unk_97a520_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x90 - 0x68];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_97a520_Global, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_97a520_Global, field_90, 0x90);

struct Unk_97a520_Entry {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
};
PKMN_SIZE_ASSERT(Unk_97a520_Entry, 0x20);

class Unk_97a520_Scene {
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
    virtual u32 vf266();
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
    virtual u32 vf282(u32 position);
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual u16 vf286(u32 position);
    virtual u64 vf287(u32 position);
    virtual bool vf288(u32 position);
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
    virtual void vf323();
    virtual void vf324();
    virtual void vf325();
    virtual void vf326();
    virtual void vf327();
    virtual void vf328();
    virtual Unk_239a418_Ref<Unk_2432540> vf329(u32 position);

    u8 _8[0xa0 - 0x8];
    Unk_97a520_Entry field_a0[16];
    u8 _2a0[0x3d0 - 0x2a0];
    u8 field_3d0[0x528 - 0x3d0];
    Unk_239a418_Ref<Unk_b33500> field_528;
};
PKMN_OFFSET_ASSERT(Unk_97a520_Scene, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_97a520_Scene, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_97a520_Scene, field_528, 0x528);

class Unk_23c4ef0_Poke : public Unk_239a418 {
public:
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

    u8 _60[0x3b0 - 0x60];
    Unk_97a520_Scene* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x4c0 - 0x3bc];
    u32 field_4c0;
    u8 _4c4[0x500 - 0x4c4];
    Unk_239a418_Ref<Unk_239a418> field_500;
    u8 _508[0x590 - 0x508];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_590, 0x590);

inline u64 Unk_97a520_Value(Unk_239a418_Ref<Unk_b33500> system) {
    if (system.m_ptr != nullptr)
        return *Unk_b334c0(system.m_ptr, 0x19);
    return *Unk_b334c0(nullptr, 0x19);
}
// Where the global's object is.
inline void Unk_97a520_Place(const Unk_97a520_Global* global, Unk_b334e0_Pair& place) {
    Unk_239a418_Ref<Unk_239a418> object(global->field_60);
    if (object.m_ptr != nullptr)
        Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
    else
        Unk_ea0fd0(0, &place);
}
inline bool Unk_97a520_Flag(Unk_239a418_Ref<Unk_239a418> /*global's object*/) {
    return Unk_135a1a0(Unk_239a418_Ref<Unk_239a418>(
                           reinterpret_cast<const Unk_97a520_Flags*>(Unk_24ba4e0)->field_1b8)
                           .m_ptr,
                       0xbd07c2b80232e9b0);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_97a520_Ask(const Unk_239a418_Ref<Unk_b33500>& system,
                                                   const Unk_b334e0_Arg& arg) {
    return Unk_b334f0_call(reinterpret_cast<const Unk_b334f0*>(system.m_ptr), 1,
                           const_cast<Unk_b334e0_Arg*>(&arg));
}

// 0x710097a520
void Unk_97a520(Unk_23c4ef0_Poke* self, u32 position) {
    self->vf47();
    const u32 at = self->field_590 = Unk_987e20(reinterpret_cast<u64>(self->field_3b0->field_3d0));
    if (at == 16)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (at >= 16)
        std::abort();
    Unk_239a418_Allocator* allocator = self->field_3b0->field_a0[at].field_18;
    Unk_974630(self, false);
    self->field_3b8 = position;
    const u32 index = self->field_3b0->vf282(position);
    const u64 value = Unk_97a520_Value(self->field_3b0->field_528);
    const Unk_97a520_Global* global = reinterpret_cast<const Unk_97a520_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    Unk_97a520_Place(global, place);
    Unk_239a418_Ref<Unk_2432540> pokemon = self->field_3b0->vf329(index);
    if (pokemon.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_2432540> copy(
            Unk_New().Create<Unk_2432540>(self->field_3b0->field_a0[1].field_18));
        copy.m_ptr->Unk_136b4f0(*pokemon.m_ptr);
        Unk_b6f8c0* looks = static_cast<Unk_b6f8c0*>(
            Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(copy.m_ptr)));
        looks->Unk_b6ff20(10);
        Unk_b334e0_Arg arg(allocator, value, 1, Unk_23d8db0_TakeRef(self->vf2()), place,
                           reinterpret_cast<u64*>(looks), Unk_b334e0_None());
        const bool shown = Unk_136b730_get(reinterpret_cast<const Unk_136b730*>(pokemon.m_ptr));
        arg.field_158 = shown;
        arg.field_58.field_22 = shown;
        arg.field_160 = (copy.m_ptr->field_60.field_a6 & 2) != 0 ? 1 : 2;
        if (self->field_3b0->vf266() != 3) {
            const bool flag =
                Unk_97a520_Flag(reinterpret_cast<const Unk_97a520_Global*>(Unk_24ba5a8)->field_90);
            arg.field_159 = flag;
            arg.field_58.field_23 = flag;
        }
        self->field_500 =
            Unk_97a520_Ask(Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528), arg);
    } else {
        const u64 none = Unk_1f23098;
        const u16 row = self->field_3b0->vf286(index);
        const u64 motion = self->field_3b0->vf287(index);
        if (row != 0 && row != 1) {
            const Unk_b334e0_Names names = {0xac6b1274261ea10, motion, none, none};
            Unk_b334e0_Arg arg(allocator, names, value, 1, Unk_23d8db0_TakeRef(self->vf2()), place,
                               0);
            if (self->field_3b0->vf288(index)) {
                arg.field_58.field_22 = true;
                arg.field_158 = true;
            }
            self->field_500 = Unk_b334e0_Ask(
                Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528).m_ptr, 1, arg);
        } else {
            self->field_500 =
                Unk_97a520_Ask(Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528),
                               Unk_b334e0_Arg(allocator, value, 1, Unk_23d8db0_TakeRef(self->vf2()),
                                              place, Unk_b334e0_None()));
        }
    }
    self->field_4c0 = 1;
    Unk_97ad40(self, allocator, 1);
}
