// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_762fd0;
struct Unk_b33500_Self;
struct Unk_b47aa0;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_95c170_Self {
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
    virtual bool vf231(u32);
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
    virtual u32 vf267();
    u8 _8[0x16f8];
    u32 field_1700;
};
PKMN_OFFSET_ASSERT(Unk_95c170_Self, field_1700, 0x1700);
struct Unk_95c170_Arg2 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_95c170_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_95c170_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_95c170_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_95c170_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_95c170_Arg2, field_10, 0x10);
struct Unk_9805d0_Self_3b0;
struct Unk_239a418;
struct Unk_9805d0_Self {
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
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_9805d0_Self_3b0* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x104];
    u32 field_4c0;
    u8 _4c4[0x1c];
    struct {
        u8 field_4e0[0x1c];
    };
    u8 _4fc[0x4];
    Unk_239a418* field_500;
    u8 _508[0x88];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_9805d0_Self, field_590, 0x590);
struct Unk_9805d0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9805d0_Local28 {
    Unk_9805d0_Local28() {}
    Unk_9805d0_Local28(const Unk_9805d0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Local28, field_0, 0x0);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9805d0_Self_3b0_528;
struct Unk_9805d0_Self_3b0 {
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
    virtual void* vf255(u32);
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
    virtual u32 vf282(u32);
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual u16 vf286(u32);
    u8 _8[0x520];
    Unk_9805d0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Self_3b0, field_528, 0x528);
struct Unk_9805d0_Local50 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50, field_18, 0x18);
struct Unk_9805d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_9805d0_S0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_S0, field_18, 0x18);
struct Unk_9805d0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Self_3b0_528, field_48, 0x48);
struct Unk_9805d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9805d0_Local50_18, field_48, 0x48);
extern const u32 Unk_1b15a3c[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b15a60[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b159ec[] __attribute__((visibility("hidden")));
Unk_9805d0_Local28 Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b47aa0_call(const Unk_b47aa0*, u64);
void Unk_97f590(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, s32);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void Unk_97dc10(void*);

// 0x710095c170
void Unk_95c170(void* a0, u32 a1, void* a2, bool a3) {
    Unk_95c170_Self* self = static_cast<Unk_95c170_Self*>(a0);
    Unk_95c170_Arg2* p2_ = static_cast<Unk_95c170_Arg2*>(a2);
    u32 r0;
    u32 v0;
    bool r1;
    bool r2;
    bool r3;
    bool r4;
    bool r5;
    bool r6;
    bool r7;
    bool r8;
    bool r9;
    r0 = self->vf267();
    if (r0 != 2) {
        if (r0 == 0) {
            v0 = Unk_1b15a3c[a1];
            self->field_1700 = v0;
            p2_->field_0 = v0;
            return;
        }
        if (r0 != 1) {
            return;
        }
        self->field_1700 = Unk_1b15a60[a1];
        if (a3) {
            if (a1 != 0) {
                r1 = self->vf231(0);
                if ((r1 ^ self->vf231(a1)) & 1) {
                    p2_->field_0 = 0;
                }
                if (a1 == 1) {
                label0:;
                    r2 = self->vf231(2);
                    if ((r2 ^ self->vf231(a1)) & 1) {
                        p2_->field_8 = 2;
                    }
                    if (a1 == 3) {
                        return;
                    }
                label1:;
                    r3 = self->vf231(3);
                    if (!((r3 ^ self->vf231(a1)) & 1)) {
                        return;
                    }
                    p2_->field_c = 3;
                    return;
                }
            }
            r4 = self->vf231(1);
            if ((r4 ^ self->vf231(a1)) & 1) {
                p2_->field_4 = 1;
            label2:;
                if (a1 != 2) {
                    goto label0;
                }
                goto label1;
            }
            goto label2;
        }
        if (a1 != 0) {
            p2_->field_0 = 0;
            if (a1 != 1) {
                p2_->field_4 = 1;
                if (a1 != 2) {
                    p2_->field_8 = 2;
                    if (a1 == 3) {
                        return;
                    }
                }
            label3:;
                p2_->field_c = 3;
                return;
            }
        } else {
            p2_->field_4 = 1;
        }
        p2_->field_8 = 2;
        goto label3;
    }
    self->field_1700 = Unk_1b159ec[a1];
    if (a3) {
        if (a1 != 0) {
            r5 = self->vf231(0);
            if ((r5 ^ self->vf231(a1)) & 1) {
                p2_->field_0 = 0;
            }
            if (a1 == 1) {
            label4:;
                r6 = self->vf231(2);
                if ((r6 ^ self->vf231(a1)) & 1) {
                    p2_->field_8 = 2;
                }
                if (a1 != 4) {
                label5:;
                    r7 = self->vf231(4);
                    if ((r7 ^ self->vf231(a1)) & 1) {
                        p2_->field_c = 4;
                    }
                    if (a1 == 6) {
                        return;
                    }
                }
                r8 = self->vf231(6);
                if (!((r8 ^ self->vf231(a1)) & 1)) {
                    return;
                }
                p2_->field_10 = 6;
                return;
            }
        }
        r9 = self->vf231(1);
        if ((r9 ^ self->vf231(a1)) & 1) {
            p2_->field_4 = 1;
        }
        if (a1 != 2) {
            goto label4;
        }
        goto label5;
    }
    if (a1 != 0) {
        p2_->field_0 = 0;
        if (a1 != 1) {
            p2_->field_4 = 1;
            if (a1 != 2) {
                p2_->field_8 = 2;
                if (a1 != 4) {
                    p2_->field_c = 4;
                    if (a1 == 6) {
                        return;
                    }
                }
            } else {
            label6:;
                p2_->field_c = 4;
            }
            p2_->field_10 = 6;
            return;
        }
    } else {
        p2_->field_4 = 1;
    }
    p2_->field_8 = 2;
    goto label6;
}

// 0x71009805d0
void Unk_9805d0(Unk_23c4ef0_Poke* a0) {
    Unk_9805d0_Self* self = reinterpret_cast<Unk_9805d0_Self*>(a0);
    Unk_9805d0_Local50 l1;
    u32 v0;
    Unk_9805d0_Self_3b0* p0;
    u64 v1;
    Unk_9805d0_Self_3b0_528* p1;
    void* p2;
    Unk_23cf990* r0;
    Unk_23cf990* p3;
    Unk_9805d0_Self_3b0* p4;
    u32 v2;
    Unk_9805d0_Local50_18* p5;
    Unk_9805d0_Local50_18* p6;
    Unk_9805d0_Local50_18* p7;
    u32 v3;
    if (!self->vf50()) {
        return;
    }
    v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    p0 = self->field_3b0;
    v1 = reinterpret_cast<Unk_9805d0_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    p1 = p0->field_528;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9805d0_Self_3b0_528_48*>(&p1->field_48)->vf2();
    label0:;
        Unk_9805d0_Local28 l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                           Unk_239a418_Ref<Unk_239a418>(self->field_500));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9805d0_Self_3b0_528_48*>(&p1->field_48)->vf3();
        }
        p2 = l0.field_0;
        if (p2 != nullptr) {
            r0 = Unk_LockAs<Unk_23cf990>(p2).Release();
            p3 = r0;
        } else {
            p3 = nullptr;
        }
        Unk_b47aa0_call(reinterpret_cast<const Unk_b47aa0*>(p3), v1);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_23cf990_Object_48*>(&p3->field_48)->vf3();
        }
        if (self->field_4c0 == 1) {
            p4 = self->field_3b0;
            switch (p4->vf286(p4->vf282(self->field_3b8))) {
                case 7:
                case 0xbc:
                case 0xc7: {
                    *reinterpret_cast<u64*>(&l1) = 0x4e840eeece1164da;
                    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l1) + 0x8) =
                        "ba_variation";
                    l1.field_10 = 0xc;
                    *reinterpret_cast<Unk_9805d0_Local50_18**>(reinterpret_cast<u8*>(&l1) + 0x18) =
                        nullptr;
                    v2 = 1;
                    Unk_97f590(reinterpret_cast<Unk_23c4ef0_Poke*>(self),
                               *reinterpret_cast<Unk_5cfaf0_Name*>(&l1), v2);
                    p5 = *reinterpret_cast<Unk_9805d0_Local50_18**>(reinterpret_cast<u8*>(&l1) +
                                                                    0x18);
                    p6 = p5;
                    break;
                }
                case 0xb8: {
                    *reinterpret_cast<u64*>(&l1) = 0x4e840eeece1164da;
                    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l1) + 0x8) =
                        "ba_variation";
                    l1.field_10 = 0xc;
                    *reinterpret_cast<Unk_9805d0_Local50_18**>(reinterpret_cast<u8*>(&l1) + 0x18) =
                        nullptr;
                    v2 = 2;
                    Unk_97f590(reinterpret_cast<Unk_23c4ef0_Poke*>(self),
                               *reinterpret_cast<Unk_5cfaf0_Name*>(&l1), v2);
                    p7 = *reinterpret_cast<Unk_9805d0_Local50_18**>(reinterpret_cast<u8*>(&l1) +
                                                                    0x18);
                    p6 = p7;
                    break;
                }
                default: {
                    p6 = nullptr;
                    break;
                }
            }
            if (p6 != nullptr) {
                reinterpret_cast<Unk_9805d0_Local50_18_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_9805d0_Local50_18**>(reinterpret_cast<u8*>(&l1) + 0x18) =
                    nullptr;
            }
        }
        if (self->field_4c0 == 2) {
            v3 = self->field_3b8;
            l1.field_0 = 0;
            l1.field_4 = 0;
            l1.field_8 = 0;
            l1.field_c = 0;
            l1.field_10 = 0;
            l1.field_18 = static_cast<u32>(-1);
            Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l1),
                        static_cast<const Unk_762fd0*>(self->field_3b0->vf255(v3)));
            *reinterpret_cast<Unk_Block<0x1c>*>(self->field_4e0) =
                *reinterpret_cast<Unk_Block<0x1c>*>(&l1);
            Unk_97dc10(self);
        }
        Unk_Release(l0.field_0);
        return;
    }
    goto label0;
}
