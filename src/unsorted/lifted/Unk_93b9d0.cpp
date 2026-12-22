// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_93c570_Find;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_93b9d0_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x60];
    u32 field_630;
};
PKMN_OFFSET_ASSERT(Unk_93b9d0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_93b9d0_Self, field_630, 0x630);
struct Unk_93c570_Self_50 {
    virtual void* vf0();
};
struct Unk_93c570_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c570_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c570_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_93c570_S0, field_60, 0x60);
struct Unk_93c570_Arg1 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_93c570_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_93c570_Arg1, field_8, 0x8);
struct Unk_93c570_Self_70;
struct Unk_93c570_Self_78;
struct Unk_93c570_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_93c570_Self_70* field_70;
    Unk_93c570_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_93c570_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_93c570_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_93c570_Self, field_78, 0x78);
struct Unk_93c570_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c570_Self_78, field_48, 0x48);
struct Unk_93c570_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c570_Self_70, field_48, 0x48);
struct Unk_2444850 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24449a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }
};
struct Unk_93db10_Self_2c8;
struct Unk_New {
    Unk_93db10_Self_2c8* Unk_93e4e0(void*, void*);
};
struct Unk_93db10_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93db10_Self {
    u64 _0[0x59];
    Unk_93db10_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_93db10_Self, field_2c8, 0x2c8);
struct Unk_93db10_Local30_0;
struct Unk_93db10_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_93db10_Local30_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93db10_Self_2c8, field_48, 0x48);
struct Unk_93db10_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_93db10_Local30_0 {
    u64 _0[0xc];
    Unk_93db10_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_93db10_Local30_0, field_60, 0x60);
struct Unk_23c06c0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_958180_Self {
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
    virtual u32 vf227(u8);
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
    virtual u8 vf284(u32);
    u8 _8[0x16e8];
    u32 field_16f0;
    u8 _16f4[0x8];
    u32 field_16fc;
    u32 field_1700;
    u8 _1704[0x1c];
    u32 field_1720;
    u8 _1724[0xc];
    u8 field_1730;
    u8 _1731[0x1f];
    u8 field_1750;
    u8 field_1751;
    u8 _1752[0x2];
    u32 field_1754;
    u8 _1758[0x4];
    u32 field_175c;
};
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_16f0, 0x16f0);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1720, 0x1720);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1750, 0x1750);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1751, 0x1751);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_1754, 0x1754);
PKMN_OFFSET_ASSERT(Unk_958180_Self, field_175c, 0x175c);
struct Unk_958180_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_958180_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x459];
    u8 field_4a9;
};
PKMN_OFFSET_ASSERT(Unk_958180_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_958180_S0, field_4a9, 0x4a9);
bool Unk_eb6630(void*, u32);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
void* Unk_e7c160(void*);

// 0x710093b9d0
bool Unk_93b9d0(void* a0) {
    Unk_93b9d0_Self* self = static_cast<Unk_93b9d0_Self*>(a0);
    s32 v0 = self->field_5cc == 1 & self->field_630 == 0;
    s32 v1 = v0 & !Unk_eb6630(self, 2);
    return (v1 & !Unk_eb6630(self, 3)) != 0;
}

// 0x710093c570
void Unk_93c570(Unk_239a418* a0, Unk_93c570_Find* a1, bool a2) {
    Unk_93c570_Self* self = reinterpret_cast<Unk_93c570_Self*>(a0);
    Unk_93c570_Arg1* p1_ = reinterpret_cast<Unk_93c570_Arg1*>(a1);
    Unk_93c570_Self_50* p0 = reinterpret_cast<Unk_93c570_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24449a0::Unk_GetType()) &&
        reinterpret_cast<Unk_93c570_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        u64* p1 = p1_->field_0;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_93c570_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_93c570_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_93c570_Self_78_48*>(&p2->field_48)->vf3();
        Unk_93c570_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_93c570_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_93c570(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<Unk_93c570_Find*>(p1_),
                   true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_93c570_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_93c570_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_93c570_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_93c570_Self_70_48*>(&p4->field_48)->vf3();
    Unk_93c570_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_93c570_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_93c570(reinterpret_cast<Unk_239a418*>(p5), reinterpret_cast<Unk_93c570_Find*>(p1_), true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_93c570_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x710093db10
u64 Unk_93db10(void* a0) {
    Unk_93db10_Self* self = static_cast<Unk_93db10_Self*>(a0);
    Unk_93db10_Self_2c8* r0 =
        Unk_New().Unk_93e4e0(Unk_e7c160(self), Unk_Temporary(static_cast<Unk_93db10_Self*>(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_93db10_Self_2c8_48*>(&r0->field_48)->vf2();
    }
    Unk_93db10_Self_2c8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_93db10_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r0;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_93db10_Local30_0> l0 = r0->vf2();
        Unk_93db10_Local30_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_93db10_Local30_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            Unk_239a418_Type* r2 = Unk_23c06c0::Unk_GetType();
            if (r1 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p2) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}

// 0x7100958180
void Unk_958180(void* a0) {
    Unk_958180_Self* self = static_cast<Unk_958180_Self*>(a0);
    self->field_16f0 = 0;
    u32 r0 = self->vf227(self->field_1750);
    self->field_16fc = r0;
    u8 v0 = self->field_1751;
    u32 v1;
    u32 v2;
    if (v0 == 5) {
        v1 = 0xff;
        v2 = r0;
    } else {
        u32 r1 = self->vf227(v0);
        u32 v3 = self->field_16fc;
        v1 = r1;
        v2 = v3;
    }
    self->field_1700 = v1;
    Unk_958180_S0* p0;
    if (v2 == 0xff) {
        p0 = nullptr;
    } else {
        Unk_958180_S0* p1 =
            reinterpret_cast<Unk_958180_S0**>(reinterpret_cast<u8*>(self) + 0x548)[v2];
        p0 = p1;
    }
    u8* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_958180_S1*>(&p0->field_48)->vf2();
        self->field_1730 = p0->field_4a9;
        reinterpret_cast<Unk_958180_S1*>(&p0->field_48)->vf3();
        p2 = &self->field_1730;
    } else {
        self->field_1730 = static_cast<Unk_958180_S0*>(nullptr)->field_4a9;
        p2 = &self->field_1730;
    }
    u32 v4 = self->field_1754;
    if ((v4 == 0x99 || v4 == 0x78) && self->field_175c == 1) {
        *p2 = 0;
    }
    self->field_1720 = self->vf284(self->field_16fc);
}
