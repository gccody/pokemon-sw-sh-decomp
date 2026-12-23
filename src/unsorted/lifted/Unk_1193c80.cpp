// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1137070;
struct Unk_1139f10_Self;
struct Unk_241b640;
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
struct Unk_1193c80_Self {
    u8 _0[0xa1];
    u8 field_a1;
};
PKMN_OFFSET_ASSERT(Unk_1193c80_Self, field_a1, 0xa1);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_1193c80_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1193c80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1193c80_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void* Unk_11971b0(Unk_241b640*);
void Unk_116d920(void*, u32);
float32x4_t Unk_1195160(void*);
void Unk_11973d0(void*, u64, u32);
void Unk_1136140(void*);
void Unk_1137070_call(Unk_1137070*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x7101193c80
Unk_1193c80_Return Unk_1193c80(void* a0) {
    Unk_1193c80_Self* self = static_cast<Unk_1193c80_Self*>(a0);
    u64 v2;
    u64 v3;
    {
        Unk_239a418_Ref<void> l0 = Unk_1136fc0(static_cast<const Unk_1139f10_Self*>(
            Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
        void* p0 = l0.m_ptr;
        void* r0 = Unk_11971b0(reinterpret_cast<Unk_241b640*>(self));
        if (p0 != nullptr) {
            Unk_116d920(r0, 3);
            float32x4_t l1;
            l1 = Unk_1195160(self);
            Unk_11973d0(self, reinterpret_cast<u64>(&l1), 3);
            self->field_a1 = 1;
            u64 v0 = Unk_1f2da68.field_0;
            u64 v1 = Unk_1f2da68.field_8;
            v2 = v0;
            v3 = v1;
        } else {
            Unk_116d920(r0, 0);
            Unk_1136140(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)));
            Unk_1137070_call(
                static_cast<Unk_1137070*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
            v2 = 0x44d86c6f774e203b;
            v3 = 0;
        }
    }
    return {v2, v3};
}
