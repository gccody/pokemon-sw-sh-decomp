// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_1139f10_Self;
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
    T* Get() const { return m_ptr; }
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
struct Unk_11ffd80_Local58_ {
    u8 field_0;
    u8 _1[0x27];
};
PKMN_OFFSET_ASSERT(Unk_11ffd80_Local58_, field_0, 0x0);
struct Unk_11ffd80_Self {
    u32 _0[0x25];
    u8 field_94;
    u8 field_95;
};
PKMN_OFFSET_ASSERT(Unk_11ffd80_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_11ffd80_Self, field_95, 0x95);
struct Unk_11ffd80_Local58 {
    bool field_0;
    u8 _1[0x7];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_11ffd80_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ffd80_Local58, field_8, 0x8);
struct Unk_1134fa0_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1134fa0_Result_0, field_48, 0x48);
Unk_1134fa0_Result_0** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
u32 Unk_110bec0(void*);
Unk_11ffd80_Local58_ Unk_110c010(const void*);
bool Unk_11ffb70(void*, void*, void*);
void Unk_11397d0(Unk_1139f10_Self*, u32, u64);

// 0x71011ffd80
bool Unk_11ffd80(void* a0, void* a1) {
    Unk_11ffd80_Self* self = static_cast<Unk_11ffd80_Self*>(a0);
    Unk_1134fa0_Result_0** r0 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a1));
    Unk_239a418_Ref<Unk_1134fa0_Result_0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1134fa0_Result_0>&>(*r0));
    u32 r1 = Unk_110bec0(p0.m_ptr);
    Unk_11ffd80_Local58 l1;
    u32 v1;
    bool v3;
    if (self->field_94 == 0 && r1 == 7) {
        {
            u8 v0;
            {
                Unk_11ffd80_Local58_ l0 = Unk_110c010(p0.m_ptr);
                v0 = l0.field_0;
            }
            v1 = v0;
        }
        if (v1 != 0) {
            self->field_94 = 1;
            bool r2 = Unk_11ffb70(self, a1, l1.field_8);
            bool v2 = l1.field_0;
            if (v2) {
                l1.field_0 = false;
                v3 = r2;
            } else {
                v3 = r2;
            }
        } else {
            Unk_11397d0(static_cast<Unk_1139f10_Self*>(a1), 0x23, 1);
            self->field_95 = 1;
            v3 = true;
        }
        return v3;
    }
    v1 = 0;
    if (v1 != 0) {
        self->field_94 = 1;
        bool r3 = Unk_11ffb70(self, a1, l1.field_8);
        bool v4 = l1.field_0;
        if (v4) {
            l1.field_0 = false;
            v3 = r3;
        } else {
            v3 = r3;
        }
    } else {
        Unk_11397d0(static_cast<Unk_1139f10_Self*>(a1), 0x23, 1);
        self->field_95 = 1;
        v3 = true;
    }
    return v3;
}
