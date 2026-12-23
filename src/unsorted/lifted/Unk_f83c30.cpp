// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f6c9c0;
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
struct Unk_f83c30_Self_70;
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
    Unk_f83c30_Self_70* field_70;
    u8 _78[0x228];
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_70, 0x70);
struct Unk_2400d50_2a0 {
    virtual void vf2a0_0();
};
struct Unk_2400d50 : Unk_24006c0, Unk_2400d50_2a0 {
    virtual void vf19();
    ~Unk_2400d50();
    Unk_2400d50(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    bool field_2a8;
    u8 _2a9[0x7];
    u8 field_2b0[0x110];
    u64 field_3c0;
    u8 field_3c8;
    u8 _3c9[0x7];
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u8 field_3f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2400d50, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2400d50, field_3f0, 0x3f0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f83c30_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f83c30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f83c30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f83c30_Self_70, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_f6c9c0_set(Unk_f6c9c0*);

// 0x7100f83c30
Unk_2400d50::Unk_2400d50(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_24006c0(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_2a8 = false;
    memset(field_2b0, 0, 0x110);
    field_3c0 = static_cast<u64>(-1);
    field_3e8 = 0;
    field_3e0 = 0;
    field_3c8 = 1;
    field_3d8 = 0;
    field_3d0 = 0;
    Unk_f6c9c0_set(reinterpret_cast<Unk_f6c9c0*>(field_3f0));
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveFromBall");
}
