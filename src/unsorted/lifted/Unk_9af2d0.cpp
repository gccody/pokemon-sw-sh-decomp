// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23c4ef0_Poke;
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
struct Unk_9af2d0_Self_4b0_60 {
    virtual void* vf0();
};
struct Unk_9af2d0_Self_3b0;
struct Unk_239a418;
struct Unk_9af2d0_Self {
    u64 _0[0x76];
    Unk_9af2d0_Self_3b0* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418* field_4b0;
    bool field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_9af2d0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9af2d0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_9af2d0_Self, field_4b8, 0x4b8);
struct Unk_239a418 {
    u64 _0[0xc];
    Unk_9af2d0_Self_4b0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_9af2d0_Self_3b0_528;
struct Unk_9af2d0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9af2d0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9af2d0_Self_3b0, field_528, 0x528);
struct Unk_9af2d0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9af2d0_Self_3b0_528, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23c4088;
struct Unk_9b6d80_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c4088* vf2(u64, u64);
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
struct Unk_23c4ef0_Owner;
struct Unk_23c4088 {
    Unk_23c4088(Unk_23c4ef0_Owner*, u32, u32);
    u64 _0[0x1];
    Unk_9b6d80_Self_d8* field_8;
    Unk_23c4088* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4088, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c4088, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c4088, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c4088, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c4088, field_48, 0x48);
struct Unk_9b6d80_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_60, 0x60);
struct Unk_9b6d80_Self_5c8;
struct Unk_23c4ef0_Owner {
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
    virtual u8 vf284(u32);
    void Unk_952f90(u32, bool);
    void Unk_952940(u32, s32, s32);
    u8 _8[0xd0];
    Unk_9b6d80_Self_d8* field_d8;
    u8 _e0[0x458];
    Unk_23c4ef0_List* field_538;
    u8 _540[0x88];
    Unk_9b6d80_Self_5c8* field_5c8;
    u8 _5d0[0x1124];
    u32 field_16f4;
    u8 _16f8[0x4];
    u32 field_16fc;
    u32 field_1700;
    u8 _1704[0x28];
    u32 field_172c;
    bool field_1730;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1700, 0x1700);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_172c, 0x172c);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_1730, 0x1730);
struct Unk_9b6d80_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b6d80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b6d80_S2 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b6d80_S2, field_48, 0x48);
struct Unk_9b6d80_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x458];
    u8 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9b6d80_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9b6d80_S0, field_4a8, 0x4a8);
struct Unk_9b6d80_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9b6d80_Self_5c8, field_38, 0x38);
struct Unk_98ab90_Result {
    u64 _0[0x5f];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_98ab90_Result, field_2f8, 0x2f8);
void Unk_c51740(void*);
void Unk_b33640(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_9746f0_call(void*);
extern u32 Unk_2771620;
void Unk_97ef60(Unk_23c4ef0_Poke*, bool);
void Unk_97efb0(Unk_23c4ef0_Poke*, bool);
void Unk_9530b0(void*, u32, u32);
void Unk_8ea710(void*, u32, void*);
Unk_98ab90_Result* Unk_98ab90(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x71009af2d0
void Unk_9af2d0(void* a0) {
    Unk_9af2d0_Self* self = static_cast<Unk_9af2d0_Self*>(a0);
    Unk_239a418* p0 = self->field_4b0;
    void* p2;
    if (p0 != nullptr) {
        Unk_9af2d0_Self_4b0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_c51740(p2);
    Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(
                   Unk_239a418_Ref<Unk_9af2d0_Self_3b0_528>(
                       reinterpret_cast<const Unk_239a418_Ref<Unk_9af2d0_Self_3b0_528>&>(
                           self->field_3b0->field_528))
                       .m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_4b0));
    Unk_9746f0_call(self);
    self->field_4b8 = false;
}

// 0x71009b6d80
bool Unk_9b6d80(void* a0) {
    u32 v1;
    switch (static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4) {
        case 0x64: {
            Unk_9b6d80_Self_d8* p0 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_d8;
            Unk_23c4088* r0;
            {
                Unk_2771620_Scope s0(p0);
                r0 = p0->vf2(0xb8, 8);
                if (r0 == nullptr) {
                    p0->vf23();
                }
                new (r0) Unk_23c4088(static_cast<Unk_23c4ef0_Owner*>(a0),
                                     static_cast<Unk_23c4ef0_Owner*>(a0)->field_16fc,
                                     static_cast<Unk_23c4ef0_Owner*>(a0)->field_1700);
                r0->field_8 = p0;
                r0->field_10 = r0;
                r0->field_18 = 0xb8;
                r0->field_20 = 8;
            }
            if (r0 != nullptr) {
                reinterpret_cast<Unk_9b6d80_Result1_48*>(&r0->field_48)->vf2();
            }
            Unk_239a418_Ref<Unk_23c4ef0_List>(static_cast<Unk_23c4ef0_Owner*>(a0)->field_538)
                .m_ptr->Unk_142a660(
                    Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r0)), 0x40);
            u32 v0 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_16fc;
            Unk_9b6d80_S0* p3;
            if (v0 != 0xff) {
                Unk_9b6d80_S0* p2 =
                    reinterpret_cast<Unk_9b6d80_S0**>(reinterpret_cast<u8*>(a0) + 0x548)[v0];
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_9b6d80_S1*>(&p3->field_48)->vf2();
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_172c = p3->field_4a8;
                reinterpret_cast<Unk_9b6d80_S1*>(&p3->field_48)->vf3();
            } else {
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_172c =
                    static_cast<Unk_9b6d80_S0*>(nullptr)->field_4a8;
            }
            if (r0 != nullptr) {
                reinterpret_cast<Unk_9b6d80_Result1_48*>(&r0->field_48)->vf3();
            }
            v1 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 + 1;
            static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = v1;
            break;
        }
        case 0x65: {
            bool v2 =
                Unk_239a418_Ref<Unk_23c4ef0_List>(static_cast<Unk_23c4ef0_Owner*>(a0)->field_538)
                    .m_ptr->field_60;
            if (v2 != 0) {
                break;
            }
            u32 v3 = static_cast<Unk_23c4ef0_Owner*>(a0)->field_16fc;
            Unk_9b6d80_S2* p5;
            if (v3 == 0xff) {
                p5 = nullptr;
            } else {
                u64 v4 = static_cast<u64>(v3);
                Unk_9b6d80_S2* p6 =
                    reinterpret_cast<Unk_9b6d80_S2**>(reinterpret_cast<u8*>(a0) + 0x548)[v4];
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_9b6d80_S3*>(&p6->field_48)->vf2();
                }
                p5 = p6;
            }
            Unk_97ef60(reinterpret_cast<Unk_23c4ef0_Poke*>(p5),
                       static_cast<Unk_23c4ef0_Owner*>(a0)->field_172c != 0);
            Unk_97efb0(reinterpret_cast<Unk_23c4ef0_Poke*>(p5),
                       static_cast<Unk_23c4ef0_Owner*>(a0)->field_1730);
            p5->vf51(1);
            static_cast<Unk_23c4ef0_Owner*>(a0)->Unk_952f90(
                static_cast<Unk_23c4ef0_Owner*>(a0)->vf284(
                    static_cast<Unk_23c4ef0_Owner*>(a0)->field_16fc),
                false);
            static_cast<Unk_23c4ef0_Owner*>(a0)->Unk_952940(
                static_cast<Unk_23c4ef0_Owner*>(a0)->field_16fc, 0, 0);
            Unk_9530b0(a0, 0, 0);
            Unk_8ea710(
                Unk_98ab90(static_cast<Unk_23c4ef0_Owner*>(a0)->field_5c8->field_38)->field_2f8,
                0x12, a0);
            ++static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4;
            if (p5 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_9b6d80_S3*>(&p5->field_48)->vf3();
            break;
        }
        case 0x78: {
            v1 = 0x66;
            static_cast<Unk_23c4ef0_Owner*>(a0)->field_16f4 = v1;
            break;
        }
        case 0x66:
            return true;
    }
    return false;
}
