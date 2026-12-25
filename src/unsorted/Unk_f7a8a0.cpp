// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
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
struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };
    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }
    Header header;
    u8 storage[0x60];
};
struct Unk_f7a8a0_Self {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f7a8a0_Self, field_80, 0x80);
struct Unk_23ff530 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_60, 0x60);
void Unk_ece0c0(Unk_eaa580_Func);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_ea37b0(void*);
void Unk_ece0a0();
extern void* Unk_24ba608;

struct Unk_State {
    bool IsReady() const { return field_0 != 0 && field_4 == 0; }
    u8 field_0;
    u32 field_4;
};
inline Unk_State Unk_GetState(const u64& value) {
    return reinterpret_cast<const Unk_State&>(value);
}

// 0x7100f7a8a0
void Unk_f7a8a0(void* a0) {
    Unk_f7a8a0_Self* self = static_cast<Unk_f7a8a0_Self*>(a0);
    Unk_ece0c0(Unk_eaa580_Func());
    bool ready;
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(self->field_80));
        ready = Unk_GetState(reinterpret_cast<const u64&>(l0.m_ptr->field_60)).IsReady();
    }
    if (!ready) {
        return;
    }
    Unk_ea37b0(Unk_24ba608);
    Unk_ece0a0();
}
