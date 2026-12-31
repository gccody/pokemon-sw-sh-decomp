// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a498;
struct Unk_23a8100_Self;
struct Unk_23ea168;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_d6dad0_Self_88;
struct Unk_d6dad0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_d6dad0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self, field_88, 0x88);
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d6dad0_S0 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    bool field_c0;
    u8 _c1[0x177];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_d6dad0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d6dad0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d6dad0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d6dad0_S0, field_238, 0x238);
struct Unk_d6dad0_Self_88_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d6dad0_Self_88* vf2(u64, u64);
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
struct Unk_d6dad0_Result1;
struct Unk_d6dad0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64, u64);
    virtual bool vf6();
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
    virtual Unk_d6dad0_Result1* vf330();
    Unk_d6dad0_Self_88_8* field_8;
    Unk_d6dad0_Self_88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x1718];
    u32 field_1768;
};
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d6dad0_Self_88, field_1768, 0x1768);
struct Unk_d6dad0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_1b13960_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1b13960_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1b13960_Data, field_8, 0x8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_d6dad0_Self_88_8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_d6dad0_Result1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d6dad0_Result1, field_20, 0x20);
extern u32 Unk_2771620;
Unk_239a418_Ref<void> Unk_d7f090(u32, void*);
void Unk_a6d200(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
class Unk_239a418_Allocator;
// src/battle/battle_scene/Unk_a6c510.cpp
class Unk_23c5148 {
public:
    explicit Unk_23c5148(Unk_239a418_Allocator* allocator);
};
void Unk_a6d280(void*, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
u64 Unk_ce3990();
u64 Unk_ce39b0();
void Unk_963470(void*, u32);
Unk_239a418_Ref<void> Unk_d7edd0(u32, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_1b13960_Data Unk_1b13960 __attribute__((visibility("hidden")));
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

template <class T0>
inline void Unk_Part0(T0& p18) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p18->field_108),
               Unk_AddressOf(Unk_5cfaf0_Name("Stop_Battle_Music")));
}

// 0x7100d6dad0
bool Unk_d6dad0(void* a0) {
    Unk_d6dad0_Self* self = static_cast<Unk_d6dad0_Self*>(a0);
    u32 v0 = self->field_68;
    u32 v1;
    switch (v0) {
        case 0:
            Unk_d7f090(5, Unk_AddressOf(Unk_5cfaf0_Name("a_btl03_r0201")));
            self->field_68 = 1;
            return false;
        case 3: {
            Unk_d6dad0_Self_88* p0 = self->field_88;
            p0->vf324();
            Unk_d6dad0_Self_88* p1 = self->field_88;
            Unk_a6d200(p1);
            Unk_d6dad0_Self_88* p2 = self->field_88;
            p2->vf13();
            v1 = 4;
            self->field_68 = v1;
            break;
        }
        case 8: {
            v1 = 5;
            self->field_68 = v1;
            break;
        }
        case 1: {
            Unk_27d6158_Data_0* p3 = Unk_27d6158;
            Unk_27d6158_Data_0_b0_0** p4 = p3->field_b0;
            Unk_27d6158_Data_0_b0_0** p5 = p3->field_b8;
            if (p4 != p5) {
                Unk_27d6158_Data_0_b0_0** p6 = p4;
                do {
                    Unk_27d6158_Data_0_b0_0* p7 = *p6;
                    bool r0 = p7->vf17();
                    void* p8 = &(*p6)->field_50;
                    if (!r0 && Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p8))) {
                        Unk_d6dad0_S0* p9 =
                            reinterpret_cast<Unk_d6dad0_S0*>(reinterpret_cast<u64>(p8) - 0x50);
                        p9->field_238 = false;
                        u64 v2 = Unk_1b13960.field_0;
                        u64 v3 = Unk_1b13960.field_8;
                        p9->field_b0 = v2;
                        p9->field_b8 = v3;
                        p9->field_c0 = 1 != 0;
                    }
                    p6 = p6 + 1;
                } while (p5 != p6);
            }
            Unk_24ba560_Data_0* p10 = Unk_24ba560;
            Unk_d6dad0_Self_88_8* p11 = p10->field_68;
            Unk_d6dad0_Self_88* r1;
            {
                Unk_2771620_Scope s0(p11);
                r1 = p11->vf2(0x24b0, 0x10);
                if (r1 == nullptr) {
                    p11->vf23();
                }
                new (r1) Unk_23c5148(reinterpret_cast<Unk_239a418_Allocator*>(p11));
                r1->field_8 = p11;
                r1->field_10 = r1;
                r1->field_18 = 0x24b0;
                r1->field_20 = 0x10;
            }
            if (r1 != nullptr) {
                reinterpret_cast<Unk_d6dad0_Self_88_48*>(&r1->field_48)->vf2();
            }
            Unk_d6dad0_Self_88* p12 = self->field_88;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_d6dad0_Self_88_48*>(&p12->field_48)->vf3();
                self->field_88 = nullptr;
            }
            self->field_88 = r1;
            Unk_a6d280(r1, 0);
            Unk_d6dad0_Self_88* p13 = self->field_88;
            p13->field_1768 = 1;
            Unk_24ba4f0_Data_0* p14 = Unk_24ba4f0;
            Unk_d6dad0_Self_88* p15 = self->field_88;
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p14->field_108),
                       reinterpret_cast<const void*>(p15->vf330()->field_20));
            v1 = 2;
            self->field_68 = v1;
            break;
        }
        case 2: {
            u64 r2 = Unk_ce3990();
            u64 r3 = Unk_ce39b0();
            Unk_d6dad0_Self_88* p16 = self->field_88;
            if (!p16->vf5(r2, r3)) {
                break;
            }
            Unk_d6dad0_Self_88* p17 = self->field_88;
            Unk_963470(p17, 1);
            v1 = 3;
            self->field_68 = v1;
            break;
        }
        case 6: {
            Unk_24ba4f0_Data_0* p18 = Unk_24ba4f0;
            Unk_Part0(p18);
            Unk_24ba4f0_Data_0* p19 = Unk_24ba4f0;
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p19->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Stop_Win_Music")));
            Unk_d6dad0_Self_88* p20 = self->field_88;
            p20->vf325();
            v1 = 7;
            self->field_68 = v1;
            break;
        }
        case 4: {
            Unk_d6dad0_Self_88* p21 = self->field_88;
            if (!p21->vf14()) {
                break;
            }
            v1 = 6;
            self->field_68 = v1;
            break;
        }
        case 5:
            Unk_d7edd0(2, true, false);
            self->field_68 = 9;
            return false;
        case 7: {
            Unk_d6dad0_Self_88* p22 = self->field_88;
            if (!p22->vf6()) {
                break;
            }
            Unk_d6dad0_Self_88* p23 = self->field_88;
            self->field_88 = nullptr;
            if (p23 != nullptr) {
                reinterpret_cast<Unk_d6dad0_Self_88_48*>(&p23->field_48)->vf3();
                v1 = 8;
            } else {
                v1 = 8;
            }
            self->field_68 = v1;
            break;
        }
        case 9:
            return true;
    }
    return false;
}
