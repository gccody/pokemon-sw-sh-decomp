// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1179ec0;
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
struct Unk_121dd80_Self_68;
struct Unk_2423fd0_0 {
    virtual ~Unk_2423fd0_0() {}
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
    u8 _8[0x40];
};
struct Unk_2423fd0_48 {
    virtual ~Unk_2423fd0_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2423fd0_50 {
    virtual void vf6();
    virtual ~Unk_2423fd0_50() {}
    u8 _58[0x10];
    Unk_121dd80_Self_68* field_68;
    u8 _70[0x8];
};
struct Unk_2423fd0_78 {
    virtual void vf11();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf13();
    virtual void vf78_5();
    virtual void vf12();
};
struct Unk_2423fd0 : Unk_2423fd0_0, Unk_2423fd0_48, Unk_2423fd0_50, Unk_2423fd0_78 {
    virtual void vf11();
    ~Unk_2423fd0();
};
PKMN_OFFSET_ASSERT(Unk_2423fd0, field_68, 0x68);
struct Unk_239a418_Type;
struct Unk_121dd80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_121dd80_Self_68_60, field_28, 0x28);
struct Unk_121dd80_Self_68 {
    u64 _0[0xc];
    Unk_121dd80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121dd80_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_117faf0(void*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);

// 0x710121dd80
void Unk_2423fd0::vf11() {
    Unk_121dd80_Self_68* p0;
    Unk_121dd80_Self_68_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    void* p3;
    Unk_239a418_Type* p4;
    bool r2;
    Unk_121dd80_Self_68_60* p5;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    p0 = field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_241cb78::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<u8*>(p1) - 0x50;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    {
        Unk_239a418_Ref<void> l0 = Unk_117faf0(p3);
        r2 = Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(l0.m_ptr));
    }
    if (r2) {
        return;
    }
    p5 = field_68->field_60;
    r3 = p5->vf0();
    r4 = Unk_241cb78::Unk_GetType();
    p6 = r3;
    while (p6 != r4) {
        p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_28 = 5;
}
