// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23c4ef0_Owner;
struct Unk_5cfaf0_Name;
struct Unk_23a0e68;
struct Unk_98a710;
struct Unk_98a780;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_239a660 {
    u32 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
};
struct Unk_a5ebf0_Arg1 {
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
    virtual u8 vf331();
    u8 _8[0x5c0];
    void* field_5c8;
    u8 _5d0[0x58];
    void* field_628;
    void* field_630;
    void* field_638;
};
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Arg1, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Arg1, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Arg1, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Arg1, field_638, 0x638);
struct Unk_a5ebf0_Local98 {
    void* field_0;
    void* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a5ebf0_Local98, field_30, 0x30);
struct Unk_8cd3d0_Result {
    u64 _0[0x1];
    Unk_239a660* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cd3d0_Result, field_8, 0x8);
struct Unk_a67b00_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a67b00_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a67b00_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
    virtual u64 vf5();
};
struct Unk_a67b00_Self_58_0;
struct Unk_a67b00_Self {
    u64 _0[0x3];
    Unk_a67b00_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x20];
    Unk_a67b00_Self_48* field_48;
    u8 _50[0x8];
    Unk_a67b00_Self_58_0** field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a67b00_Self, field_68, 0x68);
struct Unk_a67b00_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a67b00_Self_58_0, field_48, 0x48);
struct Unk_a68f40_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_a68f40_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_a68f40_Self {
    Unk_a68f40_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a68f40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a68f40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a68f40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a68f40_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a68f40_Self, field_50, 0x50);
struct Unk_a68f40_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a68f40_Arg1_0, field_48, 0x48);
struct Unk_23c30b8;
struct Unk_a69620_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c30b8* vf2(u64, u64);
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
struct Unk_a69620_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a69620_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a69620_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a69620_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a69620_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a69620_Locald0, field_20, 0x20);
struct Unk_23c30b8 {
    Unk_23c30b8(void*, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a69620_Arg1* field_8;
    Unk_23c30b8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c30b8, field_20, 0x20);
struct Unk_a69620_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a69620_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a69620_Arg2, field_20, 0x20);
struct Unk_23c38a0;
struct Unk_a6a640_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c38a0* vf2(u64, u64);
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
struct Unk_23c38a0 {
    Unk_23c38a0(void*, f32, f32, u32, u32);
    u64 _0[0x1];
    Unk_a6a640_Arg1* field_8;
    Unk_23c38a0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c38a0, field_20, 0x20);
void Unk_140b6b0(void*, void*, u32);
Unk_8cd3d0_Result* Unk_8cd3d0(u32);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_98a710_call(const Unk_98a710*, u64, u64, u64, u64, u64, u64);
void Unk_8cd230(void*, u32, void*);
void Unk_98a780_call(const Unk_98a780*, u64);
extern u8 Unk_1f1eafe __attribute__((visibility("hidden")));
extern u8 Unk_1f1eb2e __attribute__((visibility("hidden")));
extern u8 Unk_1f1eb86 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_a69090(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;

// 0x7100a5ebf0
void Unk_a5ebf0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    Unk_a5ebf0_Arg1* p1_ = reinterpret_cast<Unk_a5ebf0_Arg1*>(a1);
    u64 l0;
    Unk_140b6b0(a0, &l0, 1);
    u64 l1;
    Unk_140b6b0(a0, &l1, 1);
    u64 l2;
    Unk_140b6b0(a0, &l2, 1);
    u64 l3;
    l3 = l0;
    u64 v0 = l1;
    u64 l5;
    u64 l4;
    l4 = l2;
    l5 = v0;
    Unk_239a660* p0 = Unk_8cd3d0(4)->field_8;
    u32 v1;
    if (p0 != nullptr) {
        u32 r0 = p0->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l3));
        v1 = r0;
    } else {
        v1 = static_cast<u32>(-1);
    }
    Unk_239a660* p1 = Unk_8cd3d0(4)->field_8;
    u32 v2;
    if (p1 == nullptr) {
        v2 = static_cast<u32>(-1);
    } else {
        u32 r1 = p1->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l5));
        v2 = r1;
    }
    Unk_239a660* p2 = Unk_8cd3d0(4)->field_8;
    u32 v3;
    if (p2 == nullptr) {
        v3 = static_cast<u32>(-1);
    } else {
        u32 r2 = p2->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l4));
        v3 = r2;
    }
    if (p1_->vf331() != 0) {
        Unk_67be60_call(static_cast<Unk_23a0e68*>(p1_->field_628),
                        reinterpret_cast<const u16*>(&Unk_1f1eafe));
        Unk_67be60_call(static_cast<Unk_23a0e68*>(p1_->field_630),
                        reinterpret_cast<const u16*>(&Unk_1f1eb2e));
        Unk_67be60_call(static_cast<Unk_23a0e68*>(p1_->field_638),
                        reinterpret_cast<const u16*>(&Unk_1f1eb86));
        Unk_98a710_call(
            static_cast<const Unk_98a710*>(p1_->field_5c8), reinterpret_cast<u64>(p1_->field_628),
            reinterpret_cast<u64>(p1_->field_630), reinterpret_cast<u64>(p1_->field_638), 0, 0, 0);
        return;
    }
    Unk_a5ebf0_Local98 l6;
    l6.field_30 = false;
    l6.field_20 = 0;
    l6.field_28 = 0;
    l6.field_10 = nullptr;
    l6.field_18 = 0;
    Unk_8cd230(p1_->field_628, v1, nullptr);
    Unk_8cd230(p1_->field_630, v2, nullptr);
    l6.field_0 = p1_->field_628;
    l6.field_8 = p1_->field_630;
    if (v3 != static_cast<u32>(-1)) {
        Unk_8cd230(p1_->field_638, v3, nullptr);
        l6.field_10 = p1_->field_638;
    }
    Unk_98a780_call(static_cast<const Unk_98a780*>(p1_->field_5c8), reinterpret_cast<u64>(&l6));
}

// 0x7100a67b00
u64 Unk_a67b00(void* a0) {
    Unk_a67b00_Self* self = static_cast<Unk_a67b00_Self*>(a0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        Unk_a67b00_Self_58_0** p0 = self->field_58;
        Unk_a67b00_Self_58_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_a67b00_Self_58_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_a67b00_Self_58_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_68;
    if (v3 != 0) {
        void* p3 = self->field_58;
        self->field_18->vf3(p3, v3 << 3, 8);
    }
    Unk_a67b00_Self_48* p4 = self->field_48;
    if (static_cast<void*>(reinterpret_cast<Unk_a67b00_Self_48*>(self->field_28)) != p4) {
        if (p4 == nullptr) {
            return 0;
        }
        return p4->vf5();
    }
    return p4->vf4();
}

// 0x7100a68f40
u64 Unk_a68f40(void* a0, void* a1) {
    Unk_a68f40_Self* self = static_cast<Unk_a68f40_Self*>(a0);
    Unk_a68f40_Arg1_0** p1_ = static_cast<Unk_a68f40_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_a68f40_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_a68f40_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_a68f40_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_a68f40_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_a69090(self, r2, v11, p4, 1, p1_);
}

// 0x7100a69620
Unk_23c30b8* Unk_a69620(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a69620_Arg1* p1_ = static_cast<Unk_a69620_Arg1*>(a1);
    Unk_a69620_Arg2* p2_ = static_cast<Unk_a69620_Arg2*>(a2);
    f32* p3_ = static_cast<f32*>(a3);
    f32* p4_ = static_cast<f32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_23c30b8* r1 = p1_->vf2(0x120, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a69620_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v3 = p2_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p2_->field_20, l0.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    f32 v4 = *p3_;
    f32 v5 = *p4_;
    u32 v6 = *p5_;
    u32 v7 = *p6_;
    new (r1) Unk_23c30b8(&l0, v4, v5, v6, v7);
    u64 v8 = l0.field_8;
    if (v8 != 0) {
        void* p0 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p0);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x120;
    r1->field_20 = 0x10;
    u64 v9 = r0->field_80;
    r0->field_80 = v9 - 1;
    return r1;
}

// 0x7100a6a640
Unk_23c38a0* Unk_a6a640(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a6a640_Arg1* p1_ = static_cast<Unk_a6a640_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    f32* p3_ = static_cast<f32*>(a3);
    f32* p4_ = static_cast<f32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    Unk_23c38a0* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    {
        Unk_239a418_Ref<void> l0((p0));
        f32 v3 = *p3_;
        f32 v4 = *p4_;
        u32 v5 = *p5_;
        u32 v6 = *p6_;
        new (r1) Unk_23c38a0(&l0, v3, v4, v5, v6);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    u64 v7 = r0->field_80;
    r0->field_80 = v7 - 1;
    return r1;
}
