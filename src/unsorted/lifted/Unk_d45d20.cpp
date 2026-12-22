// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_d45d20_Self_668;
struct Unk_d45d20_Self {
    u64 _0[0xcd];
    Unk_d45d20_Self_668* field_668;
};
PKMN_OFFSET_ASSERT(Unk_d45d20_Self, field_668, 0x668);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d45d20_Self_668 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x500];
};
struct Unk_d48430_Self_558;
struct Unk_d48430_Self_578;
struct Unk_d48430_Self_580;
struct Unk_d48430_Self_668;
struct Unk_d48430_Self_670;
struct Unk_d48430_Self_678;
struct Unk_d48430_Self_688;
struct Unk_d48430_Self_690;
struct Unk_d48430_Self_6c0;
struct Unk_d48430_Self_6d8;
struct Unk_d48430_Self_6e0;
struct Unk_d48430_Self_718;
struct Unk_d48430_Self_730;
struct Unk_d48430_Self_738;
struct Unk_d48430_Self_770;
struct Unk_d48430_Self_788;
struct Unk_d48430_Self_790;
struct Unk_d48430_Self_7d8;
struct Unk_23e4758 : Unk_23dcdd0 {
    inline ~Unk_23e4758();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    static void operator delete(void*) {}
    Unk_d48430_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_d48430_Self_578* field_578;
    Unk_d48430_Self_580* field_580;
    u8 _588[0xe0];
    Unk_d48430_Self_668* field_668;
    Unk_d48430_Self_670* field_670;
    Unk_d48430_Self_678* field_678;
    u8 _680[0x8];
    Unk_d48430_Self_688* field_688;
    Unk_d48430_Self_690* field_690;
    u8 _698[0x18];
    u64 field_6b0;
    u64 field_6b8;
    Unk_d48430_Self_6c0* field_6c0;
    u8 _6c8[0x10];
    Unk_d48430_Self_6d8* field_6d8;
    Unk_d48430_Self_6e0* field_6e0;
    u8 _6e8[0x20];
    u64 field_708;
    u64 field_710;
    Unk_d48430_Self_718* field_718;
    u8 _720[0x10];
    Unk_d48430_Self_730* field_730;
    Unk_d48430_Self_738* field_738;
    u8 _740[0x20];
    u64 field_760;
    u64 field_768;
    Unk_d48430_Self_770* field_770;
    u8 _778[0x10];
    Unk_d48430_Self_788* field_788;
    Unk_d48430_Self_790* field_790;
    u8 _798[0x40];
    Unk_d48430_Self_7d8* field_7d8;
};
PKMN_OFFSET_ASSERT(Unk_23e4758, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_7d8, 0x7d8);
struct Unk_23ea168 : Unk_23e4758 {
    ~Unk_23ea168();
    static void operator delete(void*) {}
};
struct Unk_d48430_Self_7d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_788_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_788_28;
struct Unk_d48430_Self_788 {
    Unk_d48430_Self_788* field_0;
    u8 _8[0x20];
    Unk_d48430_Self_788_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_788, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d48430_Self_788, field_28, 0x28);
struct Unk_d48430_Self_790 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d48430_Self_770 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d48430_Self_730_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_730_28;
struct Unk_d48430_Self_730 {
    Unk_d48430_Self_730* field_0;
    u8 _8[0x20];
    Unk_d48430_Self_730_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_730, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d48430_Self_730, field_28, 0x28);
struct Unk_d48430_Self_738 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d48430_Self_718 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d48430_Self_6d8_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_6d8_28;
struct Unk_d48430_Self_6d8 {
    Unk_d48430_Self_6d8* field_0;
    u8 _8[0x20];
    Unk_d48430_Self_6d8_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_6d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d48430_Self_6d8, field_28, 0x28);
struct Unk_d48430_Self_6e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d48430_Self_6c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d48430_Self_690_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_688_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_678_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_670_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_668_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d48430_Self_7d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_7d8, field_48, 0x48);
struct Unk_d48430_Self_788_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_788_28, field_48, 0x48);
struct Unk_d48430_Self_730_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_730_28, field_48, 0x48);
struct Unk_d48430_Self_6d8_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_6d8_28, field_48, 0x48);
struct Unk_d48430_Self_690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_690, field_48, 0x48);
struct Unk_d48430_Self_688 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_688, field_48, 0x48);
struct Unk_d48430_Self_678 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_678, field_48, 0x48);
struct Unk_d48430_Self_670 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_670, field_48, 0x48);
struct Unk_d48430_Self_668 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_668, field_48, 0x48);
struct Unk_d48430_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_580, field_48, 0x48);
struct Unk_d48430_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_578, field_48, 0x48);
struct Unk_d48430_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d48430_Self_558, field_48, 0x48);
void Unk_c83380(void*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33700(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_23e4758::~Unk_23e4758() {
    Unk_d48430_Self_580* p0 = static_cast<Unk_23ea168*>(this)->field_580;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_580_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23ea168*>(this)->field_580 = nullptr;
    }
    Unk_d48430_Self_578* p1 = static_cast<Unk_23ea168*>(this)->field_578;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_578_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23ea168*>(this)->field_578 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23ea168*>(this)->field_564));
    Unk_d48430_Self_558* p2 = static_cast<Unk_23ea168*>(this)->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_558_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23ea168*>(this)->field_558 = nullptr;
    }
}

// 0x7100d45d20
void Unk_d45d20(void* a0) {
    Unk_d45d20_Self* self = static_cast<Unk_d45d20_Self*>(a0);
    Unk_c83380(self);
    if (self->field_668 == nullptr) {
        return;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33700(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_668->vf2()));
}

// 0x7100d48430
Unk_23ea168::~Unk_23ea168() {
    Unk_d48430_Self_7d8* p3 = field_7d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_7d8_48*>(&p3->field_48)->vf3();
        field_7d8 = nullptr;
    }
    Unk_d48430_Self_788* p4 = field_788;
    Unk_d48430_Self_788* p5 = p4;
    while (p5 != nullptr) {
        Unk_d48430_Self_788* p6 = p5->field_0;
        Unk_d48430_Self_788_28* p7 = p5->field_28;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_d48430_Self_788_28_48*>(&p7->field_48)->vf3();
            p5->field_28 = nullptr;
        }
        Unk_d48430_Self_790* p8 = field_790;
        p8->vf3(p5, 0x38, 8);
        p5 = p6;
    }
    u64 v0 = field_760;
    field_760 = 0;
    if (v0 != 0) {
        u64 v1 = field_768;
        Unk_d48430_Self_770* p9 = field_770;
        p9->vf3(v0, v1 << 3, 8);
    }
    Unk_d48430_Self_730* p10 = field_730;
    Unk_d48430_Self_730* p11 = p10;
    while (p11 != nullptr) {
        Unk_d48430_Self_730* p12 = p11->field_0;
        Unk_d48430_Self_730_28* p13 = p11->field_28;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_d48430_Self_730_28_48*>(&p13->field_48)->vf3();
            p11->field_28 = nullptr;
        }
        Unk_d48430_Self_738* p14 = field_738;
        p14->vf3(p11, 0x38, 8);
        p11 = p12;
    }
    u64 v2 = field_708;
    field_708 = 0;
    if (v2 != 0) {
        u64 v3 = field_710;
        Unk_d48430_Self_718* p15 = field_718;
        p15->vf3(v2, v3 << 3, 8);
    }
    Unk_d48430_Self_6d8* p16 = field_6d8;
    Unk_d48430_Self_6d8* p17 = p16;
    while (p17 != nullptr) {
        Unk_d48430_Self_6d8* p18 = p17->field_0;
        Unk_d48430_Self_6d8_28* p19 = p17->field_28;
        if (p19 != nullptr) {
            reinterpret_cast<Unk_d48430_Self_6d8_28_48*>(&p19->field_48)->vf3();
            p17->field_28 = nullptr;
        }
        Unk_d48430_Self_6e0* p20 = field_6e0;
        p20->vf3(p17, 0x38, 8);
        p17 = p18;
    }
    u64 v4 = field_6b0;
    field_6b0 = 0;
    if (v4 != 0) {
        u64 v5 = field_6b8;
        Unk_d48430_Self_6c0* p21 = field_6c0;
        p21->vf3(v4, v5 << 3, 8);
    }
    Unk_d48430_Self_690* p22 = field_690;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_690_48*>(&p22->field_48)->vf3();
        field_690 = nullptr;
    }
    Unk_d48430_Self_688* p23 = field_688;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_688_48*>(&p23->field_48)->vf3();
        field_688 = nullptr;
    }
    Unk_d48430_Self_678* p24 = field_678;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_678_48*>(&p24->field_48)->vf3();
        field_678 = nullptr;
    }
    Unk_d48430_Self_670* p25 = field_670;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_670_48*>(&p25->field_48)->vf3();
        field_670 = nullptr;
    }
    Unk_d48430_Self_668* p26 = field_668;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_d48430_Self_668_48*>(&p26->field_48)->vf3();
        field_668 = nullptr;
    }
}
