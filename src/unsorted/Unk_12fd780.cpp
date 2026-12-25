// Scope: common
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
struct Unk_12fd780_Buffer {
    u64 _0[0x10];
};
struct Unk_12fd780_Item;
struct Unk_12fd780_Captures {
    bool* field_0;
    void* field_8;
    u32* field_10;
};
Unk_12fd780_Buffer Unk_12fc1f0(void*);
bool Unk_12fc7b0(void*, void*, u32);
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <typename T>
inline void Unk_Drop(T*& slot, T* ptr) {
    if (ptr != nullptr) {
        Unk_CountOf(ptr)->vf3();
        slot = nullptr;
    }
}

static inline bool Unk_12fd780_Check(void* self, Unk_12fd780_Item* item, u32 key) {
    Unk_12fd780_Buffer buffer = Unk_12fc1f0(self);
    Unk_12fd780_Item* copy;
    Unk_Retain(copy, item);
    const bool result = Unk_12fc7b0(&copy, &buffer, key);
    Unk_Drop(copy, item);
    return result;
}
static inline Unk_12fd780_Item* Unk_12fd780_Take(Unk_12fd780_Item*& slot) {
    Unk_12fd780_Item* ptr = slot;
    slot = nullptr;
    return ptr;
}
static inline void Unk_12fd780_Run(Unk_12fd780_Captures* self, Unk_12fd780_Item* item) {
    const bool old = *self->field_0;
    Unk_239a418_Ref<Unk_12fd780_Item> copy(item);
    *self->field_0 = old | Unk_12fd780_Check(self->field_8, copy.m_ptr, *self->field_10);
}
struct Unk_12fd780_Function {
    void operator()(Unk_12fd780_Captures* self, Unk_12fd780_Item* item) const {
        m_function(self, item);
    }
    void (*m_function)(Unk_12fd780_Captures*, Unk_12fd780_Item*);
};
// 0x71012fd780
void Unk_12fd780(void* a0, void* a1) {
    Unk_12fd780_Captures* self = static_cast<Unk_12fd780_Captures*>(a0);
    Unk_12fd780_Item* item = Unk_12fd780_Take(*static_cast<Unk_12fd780_Item**>(a1));
    const Unk_12fd780_Function run = {&Unk_12fd780_Run};
    run(self, item);
    if (item != nullptr)
        Unk_CountOf(item)->vf3();
}
