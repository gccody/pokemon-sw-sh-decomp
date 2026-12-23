// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_cb33d0;
struct Unk_d44720_Self;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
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
struct Unk_d94e70_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_d94e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d94e70_Self, field_88, 0x88);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90_790;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
    u8 _798[0x38];
    u32 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7d0, 0x7d0);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_135a2d0(void*, u64);
void Unk_14214e0(void*, void*);
void Unk_d44720(Unk_d44720_Self*, void*);
bool Unk_d46a20(void*);
bool Unk_d46a90(void*);
void Unk_cb33d0_set(Unk_cb33d0*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d94e70
bool Unk_d94e70(void* a0, u64 a1) {
    Unk_d94e70_Self* self = static_cast<Unk_d94e70_Self*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    u32 v0 = self->field_68;
    void* p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    switch (v0) {
        case 5:
            return true;
        case 0: {
            {
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p7 = Unk_ReadWith(
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                            Unk_24ba5a8->field_90)),
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                        Unk_24ba4e0->field_1b8));
                if (!Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p7.m_ptr), 0x6fe26b172c9b4e78)) {
                    Unk_135a2d0(p7.m_ptr, 0x6fe26b172c9b4e78);
                    u64 l0;
                    l0 = 0xe078f17b6a471655;
                    Unk_14214e0(reinterpret_cast<void*>(a1), &l0);
                }
                ++self->field_68;
            }
            break;
        }
        case 1:
            Unk_d44720(static_cast<Unk_d44720_Self*>(p5),
                       Unk_ByValue(Unk_239a418_Ref<void>(self->field_88)));
            ++self->field_68;
            break;
        case 3:
            if (Unk_d46a20(p5)) {
                break;
            }
            ++self->field_68;
            break;
        case 2:
            if (Unk_d46a90(p5)) {
                if (Unk_d46a20(p5)) {
                    break;
                }
                self->field_68 = 5;
                break;
            }
            self->field_68 = 3;
            break;
        case 4: {
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p8(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90));
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790> p9(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790>&>(
                        p8.m_ptr->field_790));
                if (p8.m_ptr->field_7d0 != 1) {
                    Unk_cb33d0_set(reinterpret_cast<Unk_cb33d0*>(p9.m_ptr));
                }
                ++self->field_68;
            }
            break;
        }
    }
    return false;
}
