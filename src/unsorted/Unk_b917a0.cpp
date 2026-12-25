// Scope: common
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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b917a0_Self_70_60 {
    virtual void* vf0();
};
struct Unk_b917a0_Self_70;
struct Unk_b917a0_Self {
    u64 _0[0xe];
    Unk_b917a0_Self_70* field_70;
    u8 _78[0x160];
    u8 field_1d8;
    u8 _1d9[0x7f];
    u64 field_258;
    u8 field_260[0x39c];
    u32 field_5fc;
    u8 _600[0x1];
    u8 field_601;
};
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_b917a0_Self, field_601, 0x601);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    s64 field_48;
    u8 _50[0xb6];
    u8 field_106;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_106, 0x106);
struct Unk_b917a0_Self_70 {
    u64 _0[0xc];
    Unk_b917a0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b917a0_Self_70, field_60, 0x60);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_b94160(void*);
bool Unk_b71e40(void*, u64);
void Unk_b70440(void*, void*, void*);
u64* Unk_b72950();
void Unk_b6ffa0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100b917a0
void Unk_b917a0(void* a0, void* a1) {
    Unk_b917a0_Self* self = static_cast<Unk_b917a0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u32 v0;
    bool blocked;
    Unk_24ba4e0_Data_0_1e8* p0;
    u8 v1;
    Unk_b917a0_Self_70* p1;
    Unk_b917a0_Self_70_60* p2;
    Unk_b917a0_Self_70_60* p3;
    u64 v2;
    u64 v3;
    if (self->field_1d8 != Unk_Get(*p1_)) {
        return;
    }
    memcpy(&self->field_1d8, reinterpret_cast<const void*>(p1_), 0x90);
    v0 = self->field_5fc;
    if (v0 == 0) {
        blocked =
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>(Unk_24ba4e0->field_1e8).m_ptr->field_106 & 2;
        if (!blocked) {
        label0:;
            if (self->field_601 != 0) {
                return;
            }
            p1 = self->field_70;
            if (p1 != nullptr) {
                p2 = p1->field_60;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            if (p3 != nullptr) {
                v2 = Unk_b94160(p3->vf0()) ? reinterpret_cast<u64>(p3) - 0x50 : 0;
            } else {
                v2 = 0;
            }
            if (Unk_b71e40(&self->field_1d8, v2)) {
                return;
            }
            v3 = self->field_258;
            Unk_b70440(&self->field_1d8, self->field_260, &self->field_1d8);
            if (v3 != *Unk_b72950()) {
                return;
            }
            self->field_258 = v3;
            return;
        }
    } else {
        if (v0 != 1) {
            goto label0;
        }
    }
    Unk_b6ffa0(&self->field_1d8);
    goto label0;
}
