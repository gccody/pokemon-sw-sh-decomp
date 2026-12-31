// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a498;
struct Unk_23ea168;
struct Unk_b4c060;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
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
struct Unk_d19b60_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d19b60_Self_70, field_50, 0x50);
struct Unk_d19b60_Self_70_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d19b60_Self {
    u64 _0[0xe];
    Unk_d19b60_Self_70* field_70;
    u8 _78[0x258];
    u8 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_d19b60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d19b60_Self, field_2d0, 0x2d0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d19b60_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d19b60_S0, field_10, 0x10);
struct Unk_d19b60_S1 {
    u64 _0[0x9];
    Unk_d19b60_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d19b60_S1, field_48, 0x48);
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
class Unk_b33500;
class Unk_239a418_Handle;
class Unk_13f1360_Object;
float32x4_t Unk_13ca060(Unk_239a418_Ref<Unk_b33500> system,
                        Unk_239a418_Ref<Unk_13f1360_Object> object);
using Unk_13ca060_Call = float32x4_t (*)(void*, void*);
void Unk_d27000(Unk_239a418_Ref<Unk_b33500> system,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate);
using Unk_d27000_Call = void (*)(void*, void*, void*, f32);
void Unk_d27650(void*, void*, u32, u32, bool, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d19b60
void Unk_d19b60(void* a0) {
    Unk_d19b60_Self* self = static_cast<Unk_d19b60_Self*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    void* p5;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            void* p4 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
                if (!(*p3)->vf17()) {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                    break;
                }
            }
            p5 = nullptr;
            p3 = p3 + 1;
        } while (p2 != p3);
    } else {
        p5 = nullptr;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    float32x4_t l1;
    l1 = reinterpret_cast<Unk_13ca060_Call>(Unk_13ca060)(
        Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)), Unk_ByValue(Unk_239a418_Ref<void>(p5)));
    Unk_239a418_Ref<void> l2 = self->field_70->vf2();
    reinterpret_cast<Unk_d27000_Call>(Unk_d27000)(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                                                  Unk_ByValue(Unk_239a418_Ref<void>(l2.m_ptr)), &l1,
                                                  0.017453292f);
    Unk_d19b60_Self_70_50* p6 = reinterpret_cast<Unk_d19b60_Self_70_50*>(&self->field_70->field_50);
    void* r0 = p6->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e4758::Unk_GetType())) {
        void* l3;
        l3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50);
        reinterpret_cast<void (*)(u64)>(
            reinterpret_cast<Unk_d19b60_S1*>(reinterpret_cast<u64>(p6) - 0x50)->field_48->field_10)(
            reinterpret_cast<u64>(p6) - 0x50 + 0x48);
        Unk_d27650(&l3, &l1, 2, 0, true, false);
        Unk_Release(l3);
    }
    self->field_2d0 = 1;
}
