// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_14585a0_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14585a0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14585a0_Local40, field_8, 0x8);
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_14585a0_Self {
    u64 _0[0x3];
    Unk_23f6118* field_18;
    void* field_20;
    u8 _28[0x10];
    Unk_239a418* field_38;
};
PKMN_OFFSET_ASSERT(Unk_14585a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14585a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14585a0_Self, field_38, 0x38);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_eb75e0(u64);
void Unk_1458730(void*);
void Unk_1458fb0(void*);
void Unk_14590c0(void*);
void Unk_14588a0(void*);
void Unk_1458ab0(void*);
void Unk_1458c50(void*);
void Unk_1459230(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x71014585a0
void Unk_14585a0(void* a0, u32 a1) {
    Unk_14585a0_Self* self = static_cast<Unk_14585a0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_18));
    u64 v0;
    switch (a1) {
        case 1:
        case 6:
            Unk_1458730(self);
            return;
        case 5:
        case 8:
            Unk_1458fb0(self);
            return;
        case 7:
        case 0xc:
            Unk_14590c0(self);
            return;
        case 0xa:
        case 0xd: {
            v0 = 0x9ef0fcdde3c8ba31;
            Unk_14585a0_Local40 l0;
            l0.field_0 = v0;
            l0.field_8 = 1;
            Unk_67d450(static_cast<Unk_239a418*>(self->field_20), reinterpret_cast<u64*>(&l0),
                       self->field_38);
            self->field_18->Unk_eb7570(0, l0.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
            break;
        }
        case 2:
            Unk_14588a0(self);
            return;
        case 3:
            Unk_1458ab0(self);
            return;
        case 4:
            Unk_1458c50(self);
            return;
        case 9: {
            v0 = 0x9ef0f7dde3c8b1b2;
            Unk_14585a0_Local40 l0;
            l0.field_0 = v0;
            l0.field_8 = 1;
            Unk_67d450(static_cast<Unk_239a418*>(self->field_20), reinterpret_cast<u64*>(&l0),
                       self->field_38);
            self->field_18->Unk_eb7570(0, l0.field_8, Unk_239a418_Ref<Unk_239a418>(self->field_38));
            break;
        }
        default:
            return;
        case 0xb:
            Unk_1459230(self);
            return;
    }
}
