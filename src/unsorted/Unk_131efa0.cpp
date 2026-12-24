// Scope: common
#include <types.h>
struct Unk_239a418;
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
struct Unk_131efa0_Self_60;
struct Unk_131efa0_Self {
    u64 _0[0xc];
    Unk_131efa0_Self_60* field_60;
    u8 _68[0x1840];
    u32 field_18a8;
    u32 field_18ac;
    void* field_18b0;
    void* field_18b8;
};
PKMN_OFFSET_ASSERT(Unk_131efa0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_131efa0_Self, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_131efa0_Self, field_18ac, 0x18ac);
PKMN_OFFSET_ASSERT(Unk_131efa0_Self, field_18b0, 0x18b0);
PKMN_OFFSET_ASSERT(Unk_131efa0_Self, field_18b8, 0x18b8);
struct Unk_131efa0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_131efa0_Self_60, field_b0, 0xb0);
struct Unk_131efa0_Local38_0_60;
struct Unk_131efa0_Local38_0 {
    u64 _0[0xc];
    Unk_131efa0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_131efa0_Local38_0, field_60, 0x60);
struct Unk_131efa0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131efa0_Local38_0_60, field_48, 0x48);
struct Unk_1f338b8_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f338b8_Data, field_8, 0x8);
Unk_239a418_Ref<Unk_131efa0_Local38_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_131ed40(void*, u32);
extern Unk_1f338b8_Data Unk_1f338b8 __attribute__((visibility("hidden")));

// 0x710131efa0
u32 Unk_131efa0(void* a0, u32 a1) {
    Unk_131efa0_Self* self = static_cast<Unk_131efa0_Self*>(a0);
    Unk_239a418_Ref<Unk_131efa0_Local38_0_60> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_131efa0_Local38_0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), reinterpret_cast<u64*>(&Unk_1f338b8),
               static_cast<Unk_239a418*>(self->field_18b0));
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr),
               reinterpret_cast<u64*>(Unk_1f338b8.field_8),
               static_cast<Unk_239a418*>(self->field_18b8));
    u32 v0;
    switch (a1) {
        case 2: {
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr),
                       reinterpret_cast<u64*>(&Unk_1f338b8),
                       static_cast<Unk_239a418*>(self->field_18b0));
            void* p1 = Unk_1f338b8.field_8;
            self->field_18a8 = 5;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), static_cast<u64*>(p1),
                       static_cast<Unk_239a418*>(self->field_18b8));
            v0 = 6;
            self->field_18ac = v0;
            break;
        }
        case 0: {
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr),
                       reinterpret_cast<u64*>(&Unk_1f338b8),
                       static_cast<Unk_239a418*>(self->field_18b0));
            self->field_18a8 = 1;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr),
                       reinterpret_cast<u64*>(Unk_1f338b8.field_8),
                       static_cast<Unk_239a418*>(self->field_18b8));
            v0 = 2;
            self->field_18ac = v0;
            break;
        }
        case 1: {
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr),
                       reinterpret_cast<u64*>(&Unk_1f338b8),
                       static_cast<Unk_239a418*>(self->field_18b0));
            void* p2 = Unk_1f338b8.field_8;
            self->field_18a8 = 3;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), static_cast<u64*>(p2),
                       static_cast<Unk_239a418*>(self->field_18b8));
            v0 = 4;
            self->field_18ac = v0;
            break;
        }
    }
    Unk_131ed40(self, a1);
    return 2;
}
