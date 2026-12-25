// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_68da60;
struct Unk_762fd0;
struct Unk_7ef220;
struct Unk_9747e0_Arg1;
struct Unk_9747e0_Arg2_0;
struct Unk_9747e0_Self;
struct Unk_974fd0_Arg1;
struct Unk_974fd0_Arg2_0;
struct Unk_974fd0_Self;
struct Unk_cfa610_Model;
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
    T* Get() const { return m_ptr; }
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_963110_S0 {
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
};
struct Unk_963110_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_963110_S6 {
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
};
struct Unk_963110_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_963110_S12 {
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
};
struct Unk_963110_S17 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_963110_S1 {
    u64 _0[0x69];
    Unk_963110_S0* field_348;
    u8 _350[0x110];
};
PKMN_OFFSET_ASSERT(Unk_963110_S1, field_348, 0x348);
struct Unk_963110_S2;
struct Unk_963110_S3 {
    u64 _0[0x95];
    Unk_963110_S2* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_963110_S3, field_4a8, 0x4a8);
struct Unk_963110_S7 {
    u64 _0[0x6a];
    Unk_963110_S6* field_350;
    u8 _358[0x108];
};
PKMN_OFFSET_ASSERT(Unk_963110_S7, field_350, 0x350);
struct Unk_963110_S8;
struct Unk_963110_S9 {
    u64 _0[0x95];
    Unk_963110_S8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_963110_S9, field_4a8, 0x4a8);
struct Unk_963110_S13 {
    u64 _0[0x6b];
    Unk_963110_S12* field_358;
    u8 _360[0x100];
};
PKMN_OFFSET_ASSERT(Unk_963110_S13, field_358, 0x358);
struct Unk_963110_S14;
struct Unk_963110_S15 {
    u64 _0[0x95];
    Unk_963110_S14* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_963110_S15, field_4a8, 0x4a8);
struct Unk_963110_S4 {
    u64 _0[0x69];
    Unk_963110_S3* field_348;
    u8 _350[0x110];
};
PKMN_OFFSET_ASSERT(Unk_963110_S4, field_348, 0x348);
struct Unk_963110_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_963110_S2, field_48, 0x48);
struct Unk_963110_S10 {
    u64 _0[0x6a];
    Unk_963110_S9* field_350;
    u8 _358[0x108];
};
PKMN_OFFSET_ASSERT(Unk_963110_S10, field_350, 0x350);
struct Unk_963110_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_963110_S8, field_48, 0x48);
struct Unk_963110_S16 {
    u64 _0[0x6b];
    Unk_963110_S15* field_358;
    u8 _360[0x100];
};
PKMN_OFFSET_ASSERT(Unk_963110_S16, field_358, 0x358);
struct Unk_963110_S14 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_963110_S14, field_48, 0x48);
struct Unk_963110_Self {
    u64 _0[0x298];
    u8 field_14c0;
};
PKMN_OFFSET_ASSERT(Unk_963110_Self, field_14c0, 0x14c0);
struct Unk_974bd0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974bd0_Local88_18;
struct Unk_974bd0_Local88 {
    u64 field_0;
    u8* field_8;
    u64 field_10;
    Unk_974bd0_Local88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_974bd0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_974bd0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_974bd0_Local88, field_18, 0x18);
struct Unk_974bd0_Self_468 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Self_468, field_8, 0x8);
struct Unk_974bd0_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974bd0_Arg2_0_5c0_350;
struct Unk_974bd0_Arg2_0_5c0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x300];
    Unk_974bd0_Arg2_0_5c0_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Arg2_0_5c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_974bd0_Arg2_0_5c0, field_350, 0x350);
struct Unk_974bd0_Self {
    u64 _0[0x8d];
    Unk_974bd0_Self_468* field_468;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Self, field_468, 0x468);
struct Unk_974bd0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x570];
    Unk_974bd0_Arg2_0_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Arg2_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_974bd0_Arg2_0, field_5c0, 0x5c0);
struct Unk_974bd0_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Local88_18, field_48, 0x48);
struct Unk_974bd0_Arg2_0_5c0_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_974bd0_Arg2_0_5c0_350, field_1b8, 0x1b8);
struct Unk_9751e0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9751e0_Local78_18;
struct Unk_9751e0_Local78 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_9751e0_Local78_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9751e0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9751e0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9751e0_Local78, field_18, 0x18);
struct Unk_9751e0_Local80_0;
struct Unk_9751e0_Local80 {
    Unk_9751e0_Local80() {}
    Unk_9751e0_Local80(const Unk_9751e0_Local80&);
    Unk_9751e0_Local80_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Local80, field_0, 0x0);
struct Unk_9751e0_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9751e0_Self_488 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Self_488, field_10, 0x10);
struct Unk_9751e0_Local78_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9751e0_Local80_0_350;
struct Unk_9751e0_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x300];
    Unk_9751e0_Local80_0_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Local80_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9751e0_Local80_0, field_350, 0x350);
struct Unk_9751e0_Self {
    u64 _0[0x91];
    Unk_9751e0_Self_488* field_488;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Self, field_488, 0x488);
struct Unk_9751e0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Arg2_0, field_48, 0x48);
struct Unk_9751e0_Local78_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Local78_18, field_48, 0x48);
struct Unk_9751e0_Local80_0_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_9751e0_Local80_0_350, field_1b8, 0x1b8);
struct Unk_97b480_Self_3b0;
struct Unk_97b480_Self {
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
    u8 _8[0x3a8];
    Unk_97b480_Self_3b0* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x124];
    u64 field_4e0;
    u64 field_4e8;
    u64 field_4f0;
    u32 field_4f8;
    u8 _4fc[0x94];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_97b480_Self, field_590, 0x590);
struct Unk_97b480_Local60 {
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
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_97b480_Local60, field_18, 0x18);
struct Unk_97b480_Self_3b0 {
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
    virtual void* vf253(u32);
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
    virtual u8 vf282(u32);
    u8 _8[0x3c8];
    u8 field_3d0[0x10f2];
    u8 field_14c2;
};
PKMN_OFFSET_ASSERT(Unk_97b480_Self_3b0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_97b480_Self_3b0, field_14c2, 0x14c2);
struct Unk_97b480_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_97b480_S0, field_18, 0x18);
void Unk_68da60_call(const Unk_68da60*, bool);
void Unk_9747e0(Unk_9747e0_Self*,
                Unk_9747e0_Arg1*,
                Unk_9747e0_Arg2_0**,
                bool,
                bool,
                bool,
                f32,
                f32);
extern "C" unsigned long strlen(const char*);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
void Unk_974fd0(Unk_974fd0_Self*, Unk_974fd0_Arg1*, Unk_974fd0_Arg2_0**, u32, bool, bool, bool);
Unk_9751e0_Local80 Unk_97cd20(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_987db0(u64);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
bool Unk_7ef220_get(const Unk_7ef220*);
void Unk_97b620(void*, void*, void*);

// 0x7100963110
void Unk_963110(void* a0, bool a1, u32 a2) {
    Unk_963110_Self* self = static_cast<Unk_963110_Self*>(a0);
    if ((a2 | 2) == 2) {
        if (reinterpret_cast<Unk_ItemsAt<Unk_963110_S1, 0x8c0>*>(self)
                ->Unk_At(self->field_14c0)
                .field_348->vf50()) {
            Unk_239a418_Ref<Unk_963110_S2> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_963110_S4, 0x8c0>*>(self)
                    ->Unk_At(self->field_14c0)
                    .field_348->field_4a8);
            if (p0.m_ptr != nullptr) {
                Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p0.m_ptr), a1);
            }
        }
    }
    if (a2 == 1 || a2 == 2) {
        if (reinterpret_cast<Unk_ItemsAt<Unk_963110_S7, 0x8c0>*>(self)
                ->Unk_At(self->field_14c0)
                .field_350->vf50()) {
            Unk_239a418_Ref<Unk_963110_S8> p1(
                reinterpret_cast<Unk_ItemsAt<Unk_963110_S10, 0x8c0>*>(self)
                    ->Unk_At(self->field_14c0)
                    .field_350->field_4a8);
            if (p1.m_ptr != nullptr) {
                Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p1.m_ptr), a1);
            }
        }
    }
    if (a2 == 2) {
        if (!(!reinterpret_cast<Unk_ItemsAt<Unk_963110_S13, 0x8c0>*>(self)
                   ->Unk_At(self->field_14c0)
                   .field_358->vf50())) {
            Unk_963110_S14* w2 = reinterpret_cast<Unk_ItemsAt<Unk_963110_S16, 0x8c0>*>(self)
                                     ->Unk_At(self->field_14c0)
                                     .field_358->field_4a8;
            if (w2 != nullptr) {
                Unk_239a418_Ref<Unk_963110_S14> p2(w2);
                Unk_68da60_call(reinterpret_cast<const Unk_68da60*>(p2.m_ptr), a1);
            }
        }
    }
}

// 0x7100974bd0
void Unk_974bd0(void* a0, void* a1, void* a2, void* a3, bool a4, bool a5, bool a6, f32 a7, f32 a8) {
    Unk_974bd0_Self* self = static_cast<Unk_974bd0_Self*>(a0);
    Unk_974bd0_Arg2_0** p2_ = static_cast<Unk_974bd0_Arg2_0**>(a2);
    u8* p3_ = static_cast<u8*>(a3);
    Unk_974bd0_Arg2_0* p0 = *p2_;
    Unk_974bd0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_974bd0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_9747e0(reinterpret_cast<Unk_9747e0_Self*>(self), static_cast<Unk_9747e0_Arg1*>(a1),
               reinterpret_cast<Unk_9747e0_Arg2_0**>(&l0), a4, a5, a6, a7, a8);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_974bd0_Arg2_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    u64 r0 = strlen(reinterpret_cast<const char*>(p3_));
    u8 v0 = *p3_;
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(p3_));
    Unk_974bd0_Local88 l1;
    l1.field_0 = v1;
    l1.field_8 = p3_;
    l1.field_10 = r0;
    l1.field_18 = nullptr;
    if (v0 == 0) {
        return;
    }
    Unk_974bd0_Arg2_0_5c0_350* p2 =
        Unk_239a418_Ref<Unk_974bd0_Arg2_0_5c0>((*p2_)->field_5c0).m_ptr->field_350;
    s32 r1 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p2),
                        *reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    void* p3;
    if (r1 >= 0) {
        p3 = static_cast<Unk_Stride<0x130>*>(p2->field_1b8) + r1;
    } else {
        p3 = nullptr;
    }
    self->field_468->field_8 = p3;
    Unk_974bd0_Local88_18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_974bd0_Local88_18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
}

// 0x71009751e0
void Unk_9751e0(void* a0, void* a1, void* a2, void* a3, bool a4, bool a5, bool a6) {
    Unk_9751e0_Self* self = static_cast<Unk_9751e0_Self*>(a0);
    Unk_9751e0_Arg2_0** p2_ = static_cast<Unk_9751e0_Arg2_0**>(a2);
    Unk_9751e0_Arg2_0* p0 = *p2_;
    Unk_9751e0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9751e0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_974fd0(reinterpret_cast<Unk_974fd0_Self*>(self), static_cast<Unk_974fd0_Arg1*>(a1),
               reinterpret_cast<Unk_974fd0_Arg2_0**>(&l0), static_cast<u32>(-1), a4, a5, a6);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9751e0_Arg2_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    u64 r0 = strlen(static_cast<const char*>(a3));
    u64 v0 = Unk_Hash(static_cast<const char*>(a3));
    Unk_9751e0_Local78 l1;
    l1.field_0 = v0;
    l1.field_8 = a3;
    l1.field_10 = r0;
    l1.field_18 = nullptr;
    Unk_9751e0_Local80 l2 = Unk_97cd20(*p2_);
    Unk_9751e0_Local80_0* p1 = l2.field_0;
    Unk_9751e0_Local80_0_350* p2 = p1->field_350;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9751e0_Local80_0_48*>(&p1->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    s32 r1 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p2),
                        *reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    void* p3;
    if (r1 >= 0) {
        p3 = static_cast<Unk_Stride<0x130>*>(p2->field_1b8) + r1;
    } else {
        p3 = nullptr;
    }
    self->field_488->field_10 = p3;
    Unk_9751e0_Local78_18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9751e0_Local78_18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
}

// 0x710097b480
void Unk_97b480(Unk_23c4ef0_Poke* a0, u32 a1, bool a2, bool a3) {
    Unk_97b480_Self* self = reinterpret_cast<Unk_97b480_Self*>(a0);
    self->vf47();
    u32 r0 = Unk_987db0(reinterpret_cast<u64>(self->field_3b0->field_3d0));
    self->field_590 = r0;
    if (r0 == 0x10) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r0 >= 0x10) {
        abort();
    }
    Unk_97b480_Self_3b0* p0 = self->field_3b0;
    void* p1 = reinterpret_cast<Unk_97b480_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[r0].field_18;
    if (!a2) {
        self->field_3b8 = a1;
    }
    Unk_97b480_Local60 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l0),
                static_cast<const Unk_762fd0*>(p0->vf255(a1)));
    if (a2) {
        if (a3) {
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) =
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4f4);
        } else {
            if (Unk_7ef220_get(static_cast<const Unk_7ef220*>(self->field_3b0->vf253(a1)))) {
                u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14);
                u64 v1 = self->field_4e0;
                u64 v2 = self->field_4e8;
                u32 v3 = self->field_4f8;
                u64 v4 = self->field_4f0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = v2;
                l0.field_10 = v4;
                *reinterpret_cast<u64*>(&l0) = v1;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) = v0;
                l0.field_18 = v3;
            }
        }
    } else {
        Unk_97b480_Self_3b0* p2 = self->field_3b0;
        if (p2->field_14c2 != 0) {
            if (p2->vf282(self->field_3b8) != 2) {
                if (self->field_3b0->vf282(self->field_3b8) != 3) {
                    Unk_97b620(self, p1, &l0);
                    return;
                }
            }
            if ((l0.field_0 & -2) == 0x378) {
                l0.field_4 = 0;
            }
        }
    }
    Unk_97b620(self, p1, &l0);
}
