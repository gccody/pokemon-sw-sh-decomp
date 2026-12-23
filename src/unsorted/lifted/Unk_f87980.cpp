// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_f67dd0;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_f87980_Self_70;
struct Unk_24006c0_0 {
    virtual ~Unk_24006c0_0();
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
    u8 _8[0x40];
};
struct Unk_24006c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24006c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24006c0 : Unk_24006c0_0, Unk_24006c0_48, Unk_24006c0_50 {
    ~Unk_24006c0();
    Unk_24006c0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
    Unk_f87980_Self_70* field_70;
    u8 _78[0x228];
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_70, 0x70);
struct Unk_2400fb0_2a0 {
    virtual void vf2a0_0();
};
struct Unk_2400fb0 : Unk_24006c0, Unk_2400fb0_2a0 {
    virtual void vf19();
    ~Unk_2400fb0();
    Unk_2400fb0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    bool field_2a8;
    u8 _2a9[0x7];
    u8 field_2b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2400fb0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2400fb0, field_2b0, 0x2b0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f87980_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f87980_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f87980_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f87980_Self_70, field_48, 0x48);
struct Unk_f884d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Self_8, field_54, 0x54);
struct Unk_f884d0_Self_0 {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x208];
    u32 field_2b8;
    u32 field_2bc;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f884d0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f884d0_Self_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_f884d0_Self_0, field_2bc, 0x2bc);
struct Unk_f884d0_Self {
    Unk_f884d0_Self_0* field_0;
    Unk_f884d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f884d0_Self, field_8, 0x8);
struct Unk_f884d0_Arg1_0;
struct Unk_f884d0_Arg1_20;
struct Unk_f884d0_Arg1 {
    Unk_f884d0_Arg1_0* field_0;
    u8 _8[0x18];
    Unk_f884d0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1, field_20, 0x20);
struct Unk_f884d0_Arg1_0_0;
struct Unk_f884d0_Arg1_0 {
    Unk_f884d0_Arg1_0_0* field_0;
    Unk_f884d0_Arg1_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_0, field_8, 0x8);
struct Unk_f884d0_Arg1_0_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_0_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_0_0, field_60, 0x60);
struct Unk_f884d0_Arg1_20_0;
struct Unk_f884d0_Arg1_20 {
    Unk_f884d0_Arg1_20_0* field_0;
    Unk_f884d0_Arg1_20_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_20, field_8, 0x8);
struct Unk_f884d0_Arg1_20_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_20_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f884d0_Arg1_20_0, field_60, 0x60);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u32 Unk_f67dd0_call(const Unk_f67dd0*, u32, u64, u64);
void Unk_f6cd80(void*);

// 0x7100f87980
Unk_2400fb0::Unk_2400fb0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_24006c0(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_2a8 = false;
    memset(field_2b0, 0, 0x10);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveRankMatch");
}

// 0x7100f884d0
void Unk_f884d0(void* a0, void* a1) {
    Unk_f884d0_Self* self = static_cast<Unk_f884d0_Self*>(a0);
    Unk_f884d0_Arg1* p1_ = static_cast<Unk_f884d0_Arg1*>(a1);
    Unk_f884d0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f884d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f884d0_Arg1_0* p2 = p1_->field_0;
    if (p2 != nullptr) {
        Unk_f884d0_Arg1_0_0* p3 = p2->field_0;
        Unk_f884d0_Arg1_0_0* p4 = p2->field_8;
        if (p3 != p4) {
            Unk_f884d0_Arg1_0_0* p5 = p3;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l0 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_2b8 = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l0.m_ptr),
                                                    3, p5->field_40, p5->field_60);
                }
                p5 = p5 + 1;
            } while (p4 != p5);
        }
    }
    Unk_f884d0_Arg1_20* p6 = p1_->field_20;
    if (p6 != nullptr) {
        Unk_f884d0_Arg1_20_0* p7 = p6->field_0;
        Unk_f884d0_Arg1_20_0* p8 = p6->field_8;
        if (p7 != p8) {
            Unk_f884d0_Arg1_20_0* p9 = p7;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l1 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_2bc = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l1.m_ptr),
                                                    4, p9->field_40, p9->field_60);
                }
                p9 = p9 + 1;
            } while (p8 != p9);
        }
    }
    Unk_f6cd80(p1->field_b0);
}
