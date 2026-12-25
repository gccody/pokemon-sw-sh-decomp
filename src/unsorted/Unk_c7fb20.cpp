// Scope: common
#include <types.h>
#include <algorithm>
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
    void Reset() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418_Ref& operator=(Unk_239a418_Ref&& other) {
        Reset();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_c7fb20_Self_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(const Unk_239a418_Ref<void>&, u64);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x134];
    s32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_c7fb20_Self_100_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c7fb20_Self_100_0, field_184, 0x184);
struct Unk_c7fb20_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7fb20_Array {
    using Item = Unk_239a418_Ref<Unk_c7fb20_Self_100_0>;
    Item* begin() { return field_0; }
    Item* end() { return field_0 + field_8; }
    Item* erase(Item* position) {
        std::move(position + 1, end(), position);
        end()[-1].Reset();
        --field_8;
        return position;
    }
    Item* field_0;
    s64 field_8;
};
struct Unk_c7fb20_Self {
    u64 _0[0xd];
    u64 field_68;
    void* field_70;
    u8 _78[0x88];
    Unk_c7fb20_Array field_100;
};
PKMN_OFFSET_ASSERT(Unk_c7fb20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c7fb20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c7fb20_Self, field_100, 0x100);

// 0x7100c7fb20
void Unk_c7fb20(void* a0) {
    Unk_c7fb20_Self* self = static_cast<Unk_c7fb20_Self*>(a0);
    for (auto it = self->field_100.begin(); self->field_100.end() != it;) {
        Unk_c7fb20_Self_100_0* object = it->m_ptr;
        if (object->field_184 >= 4 &&
            object->vf7(Unk_239a418_Ref<void>(self->field_70), self->field_68))
            it = self->field_100.erase(it);
        else
            ++it;
    }
}
