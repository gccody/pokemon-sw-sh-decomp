// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Poke;
struct Unk_95abd0;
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
struct Unk_9b4ab0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b4ab0_Self {
    u64 _0[0xbd];
    void* field_5e8;
    u8 _5f0[0x1104];
    u32 field_16f4;
    u8 _16f8[0x4];
    s32 field_16fc;
    u8 _1700[0x874];
    u32 field_1f74;
};
PKMN_OFFSET_ASSERT(Unk_9b4ab0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_9b4ab0_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b4ab0_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_9b4ab0_Self, field_1f74, 0x1f74);
struct Unk_9b4ab0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b4ab0_S0, field_48, 0x48);
bool Unk_95abd0_check(const Unk_95abd0*);
void Unk_97e340(Unk_23c4ef0_Poke*);
void Unk_9530b0(void*, u32, u32);
void Unk_963470(void*, u32);
bool Unk_97e740(Unk_23c4ef0_Poke*);
bool Unk_9be390(void*, u32);
void Unk_9be210(void*, u32);
bool Unk_9be490(void*, u32);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

// 0x71009b4ab0
bool Unk_9b4ab0(void* a0) {
    Unk_9b4ab0_Self* self = static_cast<Unk_9b4ab0_Self*>(a0);
    if (Unk_27d6bc0 != 0x6a1) {
        Unk_27d6bc0 = 0x6a1;
    }
    Unk_239a418_Ref<Unk_9b4ab0_S0> p0(
        reinterpret_cast<Unk_9b4ab0_S0**>(reinterpret_cast<u8*>(self) + 0x548)[self->field_16fc]);
    u32 v0 = self->field_16f4;
    bool v1;
    bool v2;
    bool v3;
    switch (v0) {
        case 0: {
            if (Unk_95abd0_check(reinterpret_cast<const Unk_95abd0*>(self))) {
                Unk_97e340(reinterpret_cast<Unk_23c4ef0_Poke*>(p0.m_ptr));
                Unk_9530b0(self, 0, 0);
                Unk_963470(self, 1);
                v1 = true;
                v2 = v1;
            } else {
                v2 = false;
            }
            if (!v2) {
                v3 = false;
                break;
            }
            ++self->field_16f4;
            v3 = false;
            break;
        }
        case 1: {
            v1 = Unk_97e740(reinterpret_cast<Unk_23c4ef0_Poke*>(p0.m_ptr));
            v2 = v1;
            if (!v2) {
                v3 = false;
                break;
            }
            ++self->field_16f4;
            v3 = false;
            break;
        }
        case 2:
        case 0x64: {
            if (Unk_9be390(self->field_5e8, self->field_1f74)) {
                Unk_9be210(self->field_5e8, 2);
            }
            if (Unk_9be490(self->field_5e8, self->field_1f74)) {
                Unk_9be210(self->field_5e8, 4);
                v3 = true;
                break;
            }
            v3 = true;
            break;
        }
        default: {
            v2 = false;
            if (!v2) {
                v3 = false;
                break;
            }
            ++self->field_16f4;
            v3 = false;
            break;
        }
    }
    return v3;
}
