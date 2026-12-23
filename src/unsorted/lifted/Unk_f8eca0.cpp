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
inline void* Unk_ByValue(T value) {
    return &value;
}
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
struct Unk_f8eca0_Self_70;
struct Unk_2401220_0 {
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
    u8 _8[0x40];
};
struct Unk_2401220_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2401220_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x18];
    Unk_f8eca0_Self_70* field_70;
};
struct Unk_2401220_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_2401220 : Unk_2401220_0, Unk_2401220_48, Unk_2401220_50, Unk_2401220_78 {
    void vf0();
    Unk_2401220(void*, void*);
    u8 _80[0x178];
};
PKMN_OFFSET_ASSERT(Unk_2401220, field_70, 0x70);
struct Unk_239a418;
struct Unk_24016b8 : Unk_2401220 {
    void vf0();
    Unk_24016b8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    bool field_1f8;
    u8 _1f9[0x7];
    u32 field_200;
    u8 _204[0x4];
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u8 field_230[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24016b8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_24016b8, field_230, 0x230);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f8eca0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f8eca0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8eca0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8eca0_Self_70, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_f6c9c0_set(Unk_f6c9c0*);

// 0x7100f8eca0
Unk_24016b8::Unk_24016b8(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_2401220(Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr)),
                  Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(a1.m_ptr))) {
    field_1f8 = false;
    field_208 = static_cast<u64>(-1);
    field_228 = 0;
    field_220 = 0;
    field_218 = 0;
    field_210 = 0;
    field_200 = 0;
    Unk_f6c9c0_set(reinterpret_cast<Unk_f6c9c0*>(field_230));
    Unk_Titled<Unk_d0c0_String>(field_70, "StateSelectReceiveDataFromBall");
}
