// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_f7e980_Self {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_f7e980_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f7e980_Self, field_2ac, 0x2ac);
struct Unk_24ba4e0_Data_0_210;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x42];
    Unk_24ba4e0_Data_0_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_210, 0x210);
struct Unk_24ba4e0_Data_0_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_210, field_48, 0x48);
bool Unk_138be60(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f7e980
void Unk_f7e980(void* a0, u32 a1) {
    Unk_f7e980_Self* self = static_cast<Unk_f7e980_Self*>(a0);
    u32 v0;
    switch (a1) {
        case 2:
            self->field_2ac = 0;
            self->field_2a8 = 1;
            break;
        case 3: {
            v0 = 2;
            self->field_2ac = v0;
            self->field_2a8 = 1;
            break;
        }
        case 4: {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_210> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_210>&>(
                    Unk_24ba4e0->field_210));
            self->field_2ac = !Unk_138be60(p0.m_ptr) ? 4 : 3;
            self->field_2a8 = 1;
            return;
        }
        case 5: {
            v0 = 8;
            self->field_2ac = v0;
            self->field_2a8 = 1;
            break;
        }
    }
}
