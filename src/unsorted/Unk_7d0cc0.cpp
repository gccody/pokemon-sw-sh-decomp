// Scope: common
#include <types.h>
struct Unk_7feb80_Self;
struct Unk_7c58b0;
struct Unk_7fe1d0;
struct Unk_7fe320;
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
struct Unk_7d0cc0_Self_358 {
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
    virtual bool vf14();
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
    virtual void vf172(u32, u32);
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
    virtual void vf223(u32, u32);
    virtual bool vf224();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self_358, field_48, 0x48);
struct Unk_7d0cc0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x58];
    u8 field_d0[0x180];
    u64 field_250;
    u8 _258[0x4e];
    u8 field_2a6;
    u8 _2a7[0x8f];
    u16 field_336;
    u16 field_338;
    u16 field_33a;
    u8 _33c[0x1c];
    Unk_7d0cc0_Self_358* field_358;
    u8 _360[0xce8];
    void* field_1048;
    u64 field_1050;
    Unk_7d0cc0_Self_358* field_1058;
    u8 field_1060;
    u8 field_1061;
    bool field_1062;
    u8 _1063[0x1];
    u32 field_1064;
};
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_336, 0x336);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_33a, 0x33a);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1048, 0x1048);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1050, 0x1050);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1058, 0x1058);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1060, 0x1060);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1061, 0x1061);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1062, 0x1062);
PKMN_OFFSET_ASSERT(Unk_7d0cc0_Self, field_1064, 0x1064);
struct Unk_7d0cc0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cdac0_Self {
    void Unk_7d0160();
};
u32 Unk_7c58b0_get(const Unk_7c58b0*);
bool Unk_7d3a60(void*);
void Unk_7d3bc0(void*);
void Unk_8ac350(u64, u32, u32);
s32 Unk_7feb80(Unk_7feb80_Self*, u32, u8, u32, u32);
void* Unk_7fe320_getField268(const Unk_7fe320*);
u32 Unk_7cb2c0(void*, u8);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);

inline void Unk_7d0cc0_Set(Unk_7d0cc0_Self* self,
                           void* a1,
                           u64 a2,
                           const Unk_239a418_Ref<Unk_7d0cc0_Self_358>& a3,
                           u8 a4,
                           u8 a5) {
    self->field_1048 = a1;
    self->field_1050 = a2;
    {
        Unk_239a418_Ref<Unk_7d0cc0_Self_358> l0(a3);
        Unk_7d0cc0_Self_358* p = self->field_1058;
        self->field_1058 = l0.m_ptr;
        l0.m_ptr = p;
    }
    self->field_1061 = a5;
    self->field_1060 = a4;
    self->field_1064 = 0;
    self->field_1062 = false;
}

// 0x71007d0cc0
bool Unk_7d0cc0(u64 a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    Unk_7d0cc0_Self* self = reinterpret_cast<Unk_7d0cc0_Self*>(a0);
    switch (*p1_) {
        case 0:
            if (Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_58)) != 4) {
                self->field_358->vf13();
            }
            ++*p1_;
        case 1: {
            if (self->field_358->vf14()) {
                u8 r1 = Unk_7cb2c0(self->field_58, self->field_2a6);
                Unk_7d0cc0_Set(self, self->field_58,
                               Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                               Unk_239a418_Ref<Unk_7d0cc0_Self_358>(self->field_358),
                               self->field_2a6, r1);
                ++*p1_;
            }
            break;
        }
        case 2: {
            if (Unk_7d3a60(&self->field_1048)) {
                s32 r0 = Unk_7feb80(static_cast<Unk_7feb80_Self*>(Unk_7fe320_getField268(
                                        static_cast<const Unk_7fe320*>(self->field_70))),
                                    0xc, 0x1f, 0, 0);
                if (static_cast<s32>(r0) >= 0) {
                    self->field_358->vf223(r0, 0xc);
                    ++*p1_;
                } else {
                    *p1_ = 4;
                }
            }
            break;
        }
        case 3: {
            if (self->field_358->vf224()) {
                ++*p1_;
            }
            break;
        }
        case 4: {
            if (self->field_336 == 0 && self->field_338 == 0 && self->field_33a == 0) {
                Unk_7d3bc0(reinterpret_cast<void*>(a0));
                if (!(*reinterpret_cast<void (Unk_7cdac0_Self::**)()>(self->field_d0) ==
                      &Unk_7cdac0_Self::Unk_7d0160)) {
                    return true;
                }
                self->field_358->vf156();
                return true;
            }
            Unk_8ac350(self->field_250, 0, self->field_338);
            Unk_8ac350(self->field_250, 1, self->field_33a);
            Unk_8ac350(self->field_250, 2, self->field_336);
            if (self->field_338 != 0) {
                self->field_358->vf172(0, 1);
            }
            if (self->field_33a != 0) {
                self->field_358->vf172(1, 1);
            }
            Unk_7d3bc0(reinterpret_cast<void*>(a0));
            if (!(*reinterpret_cast<void (Unk_7cdac0_Self::**)()>(self->field_d0) ==
                  &Unk_7cdac0_Self::Unk_7d0160)) {
                return true;
            }
            self->field_358->vf156();
            return true;
        }
    }
    return false;
}
