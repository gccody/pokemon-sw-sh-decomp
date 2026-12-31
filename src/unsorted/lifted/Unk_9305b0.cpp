// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_7ee6b0;
struct Unk_92e1a0;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_9305b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_9305b0_Self_70;
struct Unk_9305b0_Local70_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_9305b0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_9305b0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_9305b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9305b0_Self_60;
struct Unk_9305b0_Self_68;
struct Unk_23bf6a8;
struct Unk_9305b0_Self {
    u64 _0[0xc];
    Unk_9305b0_Self_60* field_60;
    Unk_9305b0_Self_68* field_68;
    Unk_9305b0_Self_70* field_70;
    u8 _78[0x8];
    Unk_23bf6a8* field_80;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9305b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9305b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9305b0_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_9305b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23bf6a8;
struct Unk_9305b0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9305b0_S1 {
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
    virtual u32 vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual void vf280();
    virtual u32 vf281(u32, u8);
};
struct Unk_9305b0_Self_68 {
    u64 _0[0xc];
    Unk_9305b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Self_68, field_60, 0x60);
struct Unk_9305b0_Self_60 {
    u64 _0[0xc];
    Unk_9305b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Self_60, field_60, 0x60);
struct Unk_9305b0_S0 {
    u64 _0[0x6e];
    Unk_9305b0_S1* field_370;
    u8 _378[0x8];
    u64 field_380;
    u8 _388[0x370];
    void* field_6f8;
    u8 field_700;
    u8 _701[0x7];
    u32* field_708;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_S0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_9305b0_S0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_9305b0_S0, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_9305b0_S0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_9305b0_S0, field_708, 0x708);
struct Unk_9305b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Self_70, field_48, 0x48);
struct Unk_9305b0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9305b0_Local70_18, field_48, 0x48);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_92e1a0_call(Unk_92e1a0*, bool);
u32 Unk_82d9a0(u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
class Unk_92cc80_View;
class Unk_23b9048;
struct Unk_92d8f0_Data;
void Unk_92d8f0(Unk_92cc80_View*, Unk_23b9048*, Unk_92d8f0_Data*, u32, u32, u32, bool, bool, bool);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_92e140(void*);
void Unk_930830(void*);

// 0x71009305b0
void Unk_9305b0(void* a0) {
    Unk_9305b0_Self* self = static_cast<Unk_9305b0_Self*>(a0);
    Unk_9305b0_Self_68* p0 = self->field_68;
    Unk_9305b0_S0* p2;
    if (p0 != nullptr) {
        Unk_9305b0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_9305b0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_d0c0_String l0("select_target");
    Unk_9305b0_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9305b0_Self_70_48*>(&p3->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_9305b0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r0;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_9305b0_Self_70*>(0xe7d639d8560ed371);
    l0.field_8 = "TargetSelectView";
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_23bf6a8* r1 = p8->Unk_a7bb80<Unk_23bf6a8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_9305b0_Local70_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_9305b0_Local70_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_92e1a0_call(reinterpret_cast<Unk_92e1a0*>(r1), true);
    Unk_9305b0_S1* p10 = p2->field_370;
    u8 v0 = p2->field_700;
    u32 r2 = p10->vf281(p10->vf276(), v0);
    u32 v1 = *p2->field_708;
    u32 v2 = static_cast<u16>(v1 >> 0xd);
    u32 v3;
    if (static_cast<s32>(v1) < 0) {
        v3 = Unk_82d9a0(v2);
    } else {
        v3 = v2;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    Unk_23bf6a8* p11 = self->field_80;
    Unk_9305b0_S1* p12 = p2->field_370;
    u64 v4 = p2->field_380;
    Unk_92d8f0(reinterpret_cast<Unk_92cc80_View*>(p11), reinterpret_cast<Unk_23b9048*>(p12),
               reinterpret_cast<Unk_92d8f0_Data*>(v4), r2, v3,
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2->field_6f8)), 1, 0, 1);
    Unk_92e140(self->field_80);
    Unk_930830(self);
}
