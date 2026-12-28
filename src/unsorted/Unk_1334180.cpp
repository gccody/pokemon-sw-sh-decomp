// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_23a0e68;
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
template <u32 N>
struct Unk_Block2 {
    u16 words[N / 2];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1334180_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1334180_Self_8, field_54, 0x54);
struct Unk_1334180_Local8c0__0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1334180_Local8c0 {
    u64 field_0;
    struct {
        u8 field_8[0x1e];
    };
    u8 _26[0x85a];
};
PKMN_OFFSET_ASSERT(Unk_1334180_Local8c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1334180_Local8c0, field_8, 0x8);
struct Unk_1334180_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u8 field_88;
    u8 _89[0x7];
    u8 field_90[0x880];
};
PKMN_OFFSET_ASSERT(Unk_1334180_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1334180_Local38_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1334180_Local38_0, field_90, 0x90);
struct Unk_1334180_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1334180_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x78];
    void* field_88;
    u8 _90[0x10];
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x228];
    u8 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1334180_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1334180_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1334180_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1334180_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1334180_Self_0, field_2d8, 0x2d8);
struct Unk_1334180_Self {
    Unk_1334180_Self_0* field_0;
    Unk_1334180_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1334180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1334180_Self, field_8, 0x8);
struct Unk_1334180_Local8c0__0_80;
struct Unk_2430c78 {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[8];
    Unk_239a418_Ref<Unk_1334180_Local8c0__0_80> field_80;
};
PKMN_OFFSET_ASSERT(Unk_2430c78, field_80, 0x80);
struct Unk_1334180_Local8c0___0 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1334180_Local8c0___0, field_70, 0x70);
struct Unk_1334180_Local8c0__0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1334180_Local8c0__0_80, field_48, 0x48);
extern "C" void* memcpy(void*, const void*, unsigned long);
struct Unk_24307f8 {
    u64 _0[0x11];
    bool field_88;
    u8 _89[7];
    u8 field_90[0x880];
    void Unk_Set(const Unk_1334180_Local8c0& other) {
        if (field_88) {
            memcpy(field_90, &other, 0x87f);
        } else {
            memcpy(field_90, &other, 0x880);
            field_88 = true;
        }
    }
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle));
}
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_1335370(void*, void*);
void Unk_132d490(void*);

// 0x7101334180
void Unk_1334180(void* a0, void* a1) {
    Unk_1334180_Self* self = static_cast<Unk_1334180_Self*>(a0);
    Unk_1334180_Self_8* alive = self->field_8;
    if (alive == nullptr) {
        return;
    }
    void* data = *static_cast<void**>(a1);
    Unk_1334180_Self_0* owner = self->field_0;
    if (__atomic_load_n(&alive->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (data != nullptr) {
        u64 id = Unk_LockHandle<Unk_2430c78>(owner->field_a0).m_ptr->field_70;
        Unk_239a418_Ref<Unk_1334180_Local8c0__0_80> name(
            Unk_Lock<Unk_2430c78>(static_cast<Unk_239a418_Handle*>(owner->field_a0))
                .m_ptr->field_80);
        Unk_1334180_Local8c0 l3;
        memcpy(&l3, data, 0x880);
        l3.field_0 = id;
        *reinterpret_cast<Unk_Block2<0x1e>*>(l3.field_8) = *static_cast<Unk_Block2<0x1e>*>(
            Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(name.m_ptr)));
        Unk_1335370(owner->field_8, &l3);
        Unk_LockHandle<Unk_24307f8>(owner->field_88).m_ptr->Unk_Set(l3);
    }
    owner->field_2d8 = 1;
    Unk_132d490(owner->field_b0);
}
