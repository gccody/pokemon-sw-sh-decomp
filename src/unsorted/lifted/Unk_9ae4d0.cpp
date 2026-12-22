// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_619060_0;
struct Unk_95abd0;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_23c1688_0 {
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
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    void vf0();
    Unk_23c1688(void*, void*, void*, void*);
    u8 _58[0x450];
};
struct Unk_23c4860 : Unk_23c1688 {
    void vf0();
    Unk_23c4860(void*, void*, void*, void*);
    u32 field_4a8;
    u8 _4ac[0x4];
    u64 field_4b0;
    bool field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_23c4860, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c4860, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23c4860, field_4b8, 0x4b8);
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_9aea70_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9aea70_Self_3b0;
struct Unk_9aea70_Self {
    u64 _0[0x76];
    Unk_9aea70_Self_3b0* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9aea70_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9aea70_Self, field_4b0, 0x4b0);
struct Unk_9aea70_Self_3b0_528;
struct Unk_9aea70_Self_3b0 {
    u64 _0[0xa5];
    Unk_9aea70_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9aea70_Self_3b0, field_528, 0x528);
struct Unk_9aea70_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9aea70_Self_3b0_528, field_48, 0x48);
struct Unk_9af430_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9af430_Self_3b0_528;
struct Unk_9af430_Self_3b0 {
    u64 _0[0xa5];
    Unk_9af430_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9af430_Self_3b0, field_528, 0x528);
struct Unk_9af430_Self {
    u64 _0[0x76];
    Unk_9af430_Self_3b0* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9af430_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9af430_Self, field_4b0, 0x4b0);
struct Unk_9af430_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9af430_Self_3b0_528, field_48, 0x48);
struct Unk_9b0310_Self {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9b0310_Self, field_8, 0x8);
struct Unk_9b1f80_Self {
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
    virtual void vf323();
    virtual void vf324();
    virtual void vf325();
    virtual void vf326();
    virtual void vf327();
    virtual void vf328();
    virtual void vf329();
    virtual void vf330();
    virtual void vf331();
    virtual void vf332();
    u8 _8[0xa0];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_9b1f80_Self, field_a8, 0xa8);
struct Unk_9b1f80_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9b1f80_Local18, field_0, 0x0);
struct Unk_27d6000_Data {
    u64 _0[0x178];
    u32 field_bc0;
};
PKMN_OFFSET_ASSERT(Unk_27d6000_Data, field_bc0, 0xbc0);
struct Unk_239f910;
struct Unk_9b2480_Self_d8;
struct Unk_27d6150_Data_0 {
    u64 _0[0x39];
    Unk_239f910* field_1c8;
    Unk_9b2480_Self_d8* field_1d0;
    Unk_239f910* field_1d8;
    u64 field_1e0;
    Unk_239f910* field_1e8;
    Unk_9b2480_Self_d8* field_1f0;
    Unk_239f910* field_1f8;
    u64 field_200;
};
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_200, 0x200);
struct Unk_9b2480_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_23c4e50;
struct Unk_9b2480_Self_1de0;
struct Unk_9b2480_Self {
    u64 _0[0x1b];
    Unk_9b2480_Self_d8* field_d8;
    u8 _e0[0x3c8];
    void* field_4a8;
    u8 _4b0[0x1438];
    u16 field_18e8;
    u8 _18ea[0x4ee];
    Unk_23c4e50* field_1dd8;
    Unk_9b2480_Self_1de0* field_1de0;
    u64 field_1de8;
    u64 field_1df0;
};
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_1dd8, 0x1dd8);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_1de0, 0x1de0);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_1de8, 0x1de8);
PKMN_OFFSET_ASSERT(Unk_9b2480_Self, field_1df0, 0x1df0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c4e50 {
    virtual void vf0();
    Unk_23c4e50(u64);
};
struct Unk_9b2480_Self_1de0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9b84e0_Self {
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
    virtual bool vf195();
};
bool Unk_b335e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_b336a0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_6191c0(Unk_619060_0*, bool, const u64&);
void Unk_963ad0(void*);
void Unk_965150(void*);
void Unk_95b4b0(void*, bool);
bool Unk_95abd0_check(const Unk_95abd0*);
bool Unk_94a940(void*);
bool Unk_94ba30(void*);
void Unk_9b1c00(void*);
void Unk_9b18c0(void*, bool);
void Unk_95be10(void*, const u32*, u32);
void Unk_9a7850(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27d6000_Data Unk_27d6000 __attribute__((visibility("hidden")));
extern Unk_27d6150_Data_0* Unk_27d6150;
extern u32 Unk_2771620;

// 0x71009ae4d0
Unk_23c4860::Unk_23c4860(void* a0, void* a1, void* a2, void* a3) : Unk_23c1688(a0, a1, a2, a3) {
    field_4a8 = 0x3f800000;
    field_4b0 = 0;
    field_4b8 = false;
}

// 0x71009aea70
bool Unk_9aea70(void* a0) {
    Unk_9aea70_Self* self = static_cast<Unk_9aea70_Self*>(a0);
    Unk_239a418* p0 = self->field_4b0;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_9aea70_Self_3b0_528* p1 = self->field_3b0->field_528;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9aea70_Self_3b0_528_48*>(&p1->field_48)->vf2();
            }
            bool r0 = Unk_b335e0(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                 Unk_239a418_Ref<Unk_239a418>(self->field_4b0));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9aea70_Self_3b0_528_48*>(&p1->field_48)->vf3();
                v0 = r0;
            } else {
                v0 = r0;
            }
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    return v0;
}

// 0x71009af430
bool Unk_9af430(void* a0) {
    Unk_9af430_Self* self = static_cast<Unk_9af430_Self*>(a0);
    Unk_9af430_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9af430_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_b336a0(reinterpret_cast<const Unk_b33500_Self*>(p0),
                         Unk_239a418_Ref<Unk_239a418>(self->field_4b0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9af430_Self_3b0_528_48*>(&p0->field_48)->vf3();
        return r0;
    }
    return r0;
}

// 0x71009b0310
bool Unk_9b0310(void* a0, void* a1) {
    Unk_9b0310_Self* self = static_cast<Unk_9b0310_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u8* p0 = self->field_8;
    u8 v0 = *p0;
    void* p1 = *p1_;
    u32 v1 = v0 != 0;
    u64 l0;
    l0 = 2;
    Unk_6191c0(static_cast<Unk_619060_0*>(p1), v0 != 0, *&l0);
    return false;
}

// 0x71009b1f80
bool Unk_9b1f80(void* a0) {
    Unk_9b1f80_Self* self = static_cast<Unk_9b1f80_Self*>(a0);
    u32 v0 = self->field_a8;
    Unk_9b1f80_Local18 l0;
    u32 v1;
    switch (v0) {
        case 0:
            self->field_a8 = 1;
        case 1: {
            Unk_963ad0(self);
            Unk_965150(self);
            Unk_95b4b0(self, 1);
            v1 = 2;
            self->field_a8 = v1;
            break;
        }
        case 4: {
            bool r0 = Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self));
            if (!r0 || !Unk_94a940(self) || !Unk_94ba30(self)) {
                break;
            }
            self->vf332();
            Unk_9b1c00(self);
            v1 = 5;
            self->field_a8 = v1;
            break;
        }
        case 2: {
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self)) ||
                reinterpret_cast<u8*>(self)[0x1f71] == 0) {
                break;
            }
            Unk_9b18c0(self, 1);
            v1 = 3;
            self->field_a8 = v1;
            break;
        }
        case 3: {
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                break;
            }
            *reinterpret_cast<u64*>(&l0) = 0x300000001;
            Unk_95be10(self, reinterpret_cast<const u32*>(&l0), 2);
            v1 = 4;
            self->field_a8 = v1;
            break;
        }
        case 5: {
            if (!Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                break;
            }
            *reinterpret_cast<u64*>(&l0) = 0x200000000;
            Unk_95be10(self, reinterpret_cast<const u32*>(&l0), 2);
            v1 = 6;
            self->field_a8 = v1;
            break;
        }
        case 6:
            if (Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                return true;
            }
            break;
    }
    return false;
}

// 0x71009b2480
bool Unk_9b2480(void* a0) {
    Unk_9b2480_Self* self = static_cast<Unk_9b2480_Self*>(a0);
    if (Unk_27d6000.field_bc0 != 0x28c) {
        Unk_27d6000.field_bc0 = 0x28c;
    }
    if (reinterpret_cast<u8*>(self)[0x16f8] != 0) {
        return true;
    }
    Unk_9b2480_Self_d8* p0 = self->field_d8;
    Unk_27d6150_Data_0* p1 = Unk_27d6150;
    p1->field_1e0 = 0x100000;
    p1->field_1d0 = p0;
    Unk_239f910* r0 = p0->vf2(0x100000, 8);
    p1->field_1d8 = r0;
    if (r0 == nullptr) {
        p1->field_1d0->vf23();
    }
    Unk_239f910* p2 = p1->field_1d8;
    new (p2) Unk_239f910(p2->field_b8, 0xfff48, nullptr);
    p1->field_1c8 = p2;
    Unk_27d6150_Data_0* p3 = Unk_27d6150;
    p3->field_200 = 0x800000;
    p3->field_1f0 = p0;
    Unk_239f910* r1 = p0->vf2(0x800000, 8);
    p3->field_1f8 = r1;
    if (r1 == nullptr) {
        p3->field_1f0->vf23();
    }
    Unk_239f910* p4 = p3->field_1f8;
    new (p4) Unk_239f910(p4->field_b8, 0x7fff48, nullptr);
    p3->field_1e8 = p4;
    Unk_9a7850(self->field_4a8);
    self->field_18e8 = 0x101;
    Unk_23c4e50* r2 = reinterpret_cast<Unk_23c4e50*>(p0->vf2(0x270, 0x10));
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r3->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(p0);
    ++r3->field_80;
    new (r2) Unk_23c4e50(reinterpret_cast<u64>(self));
    --r3->field_80;
    Unk_23c4e50* p5 = self->field_1dd8;
    self->field_1dd8 = r2;
    Unk_9b2480_Self_d8** p6;
    u64* p7;
    u64* p8;
    if (p5 != nullptr) {
        p5->vf0();
        self->field_1de0->vf3(p5, self->field_1de8, self->field_1df0);
        p6 = reinterpret_cast<Unk_9b2480_Self_d8**>(&self->field_1de0);
        p7 = &self->field_1de8;
        p8 = &self->field_1df0;
    } else {
        p6 = reinterpret_cast<Unk_9b2480_Self_d8**>(&self->field_1de0);
        p7 = &self->field_1de8;
        p8 = &self->field_1df0;
    }
    *p6 = p0;
    *p7 = 0x270;
    *p8 = 0x10;
    return true;
}

// 0x71009b84e0
bool Unk_9b84e0(void* a0) {
    Unk_9b84e0_Self* self = static_cast<Unk_9b84e0_Self*>(a0);
    return !self->vf195();
}
