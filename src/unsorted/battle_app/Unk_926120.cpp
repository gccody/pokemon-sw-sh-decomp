// Scope: common
//
// Two of the battle app's functions that get the app from a handle: a state that asks for a move
// and waits, and a panel that follows the app's choice. Placeholder names: rename once the classes
// are known.
#include <nn/os.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_LockHandle.h"

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void Unk_92e240(void* view, void* name, u32 play);

// Whose number, in three parts.
struct Unk_926120_Id {
    u16 field_0[3];
};

struct Unk_930830_Move {
    u64 field_0 : 13;
    u64 field_d : 16;
};

class Unk_926120_Net {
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
    virtual void vf266();
    virtual s32 vf267();
    virtual void vf268();
    virtual bool vf269();
};

class Unk_926120_Asked : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 position);
};

// The app (vtable 0x71023bdda8), as far as these read it.
class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x68 - 0x60];
    u32 field_68;
    u8 _6c[0xcc - 0x6c];
    u32 field_cc;
    u8 _d0[0x170 - 0xd0];
    u32 field_170;
    Unk_926120_Id field_174;
    u8 _17a[0x190 - 0x17a];
    u32 field_190;
    u32 field_194;
    u8 _198[0x1a0 - 0x198];
    u32 field_1a0;
    void* field_1a8;
    Unk_239a418_Ref2<Unk_926120_Asked> field_1b0;
    u8 _1b8[0x1c2 - 0x1b8];
    Unk_926120_Id field_1c2;
    bool field_1c8;
    u32 field_1cc;
    bool field_1d0;
    bool field_1d1;
    u8 _1d8[0x1e0 - 0x1d8];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_1e0;
    bool field_1e8;
    u8 _1f0[0x370 - 0x1f0];
    Unk_926120_Net* field_370;
    u8 _378[0x478 - 0x378];
    struct Entry {
        u32 field_0;
        u16 field_4;
        u64 field_8;
    } field_478[2];
    u8 _498[0x6f8 - 0x498];
    const Unk_7ee6b0* field_6f8;
    u8 field_700;
    u8 _701[7];
    const Unk_930830_Move* field_708;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_370, 0x370);

struct Unk_926120_State {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x7c - 0x70];
    u32 field_7c;
    u8 _80[0x8];
    Unk_239a418_Ref<Unk_926120_Asked> field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_926120_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_926120_State, field_90, 0x90);

inline bool Unk_926120_IsTwo(u32 kind) {
    switch (kind) {
        case 2:
        case 3:
            return true;
        default:
            return false;
    }
}
// 0x7100926120
bool Unk_926120(Unk_926120_State* self) {
    Unk_23bdd98* app = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(self->field_68));
    switch (self->field_7c) {
        case 0:
            self->field_7c = 1;
        case 1: {
            Unk_926120_Asked* asked = self->field_88.m_ptr;
            void* poke = asked->vf10(self->field_90);
            app->field_190 = 1;
            app->field_194 = self->field_90;
            app->field_1a0 = app->field_cc;
            app->field_1a8 = poke;
            {
                Unk_239a418_Ref2<Unk_926120_Asked> ref(asked);
                app->field_1b0.Swap(ref);
            }
            app->field_1c2 = app->field_174;
            Unk_926120_Net* net = app->field_370;
            if (net->vf269() && net->vf267() != 2)
                app->field_1c8 = true;
            else
                app->field_1c8 = false;
            u32 kind = app->field_68;
            app->field_1cc = app->field_170;
            bool two = kind == 2;
            app->field_1d0 = kind / 2 != 1;
            app->field_1d1 = kind == 2;
            app->field_1e8 = true;
            self->field_7c = 2;
            break;
        }
        case 2:
            if (app->field_1e0.m_ptr == nullptr ||
                app->field_1e0.m_ptr->field_54.load(std::memory_order_acquire) == 0) {
                self->field_7c = 0;
                return true;
            }
            break;
    }
    return false;
}

struct Unk_930830_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x80 - 0x70];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_930830_Self, field_80, 0x80);

// 0x7100930830
// NON_MATCHING: the original reads the whole word of the move and shifts it as 64 bits; ours
// loads the lower half.
void Unk_930830(void* a0) {
    Unk_930830_Self* self = static_cast<Unk_930830_Self*>(a0);
    Unk_23bdd98* app = Unk_DynamicCast<Unk_23bdd98>(Unk_HandleObject(self->field_68));
    u8 index = app->field_700;
    UNK_CHECK(index < 2);
    u8 pos = Unk_7ee6b0_getField7d(app->field_6f8);
    Unk_23bdd98::Entry& entry = app->field_478[index];
    if (entry.field_0 != pos)
        return;
    u16 move = app->field_708->field_d;
    if (entry.field_4 == move)
        Unk_92e240(self->field_80, &entry.field_8, 1);
}
