// Scope: common
#include <types.h>
struct Unk_13736e0_Owner;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_1298170_Self {
    u32 _0[0xf7];
    s32 field_3dc;
    bool field_3e0;
};
struct Unk_24ba4e0_Data_0_268;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_24ba4e0_Data_0_268* field_268;
};
struct Unk_24ba4e0_Data_0_268 {
    u64 _0[0x9];
    u64 field_48;
};
void Unk_129e040(void*);
u8* Unk_13736e0(Unk_13736e0_Owner*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101298170
void Unk_1298170(void* a0, bool a1) {
    Unk_1298170_Self* self = static_cast<Unk_1298170_Self*>(a0);
    self->field_3e0 = a1;
    if (a1) {
        Unk_129e040(self);
        return;
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_268> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_268>&>(Unk_24ba4e0->field_268));
    u32 i = 0;
    s32 count = 0;
    for (; i < 0xa7; i++) {
        const u8 kind = *Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr), i);
        if (kind == 0 || kind == 4 || kind == 5)
            continue;
        reinterpret_cast<Unk_ItemsAt<u32, 0x140>*>(self)->Unk_At(count++) = i;
    }
    self->field_3dc = count;
}
