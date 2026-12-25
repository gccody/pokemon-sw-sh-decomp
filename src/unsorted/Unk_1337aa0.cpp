// Scope: common
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.m_ptr)) {
        other.m_ptr = nullptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};

template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
// A reference to a handle's object, or none if there's no handle.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    return handle != nullptr ? Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle))
                             : Unk_239a418_Ref<T>();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_LockHandle<T>(handle.m_ptr);
}

struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};

template <typename T>
struct Unk_1337aa0_Optional {
    Unk_1337aa0_Optional(const Unk_1337aa0_Optional& other) = default;
    ~Unk_1337aa0_Optional() {}
    bool field_0;
    T field_4;
};
struct Unk_24307f8_Entry;
struct Unk_24307f8 {
    void Unk_132bc60(u32, Unk_24307f8_Entry*);
    u8 _0[0x78];
    Unk_1337aa0_Optional<u32> field_78;
};
struct Unk_1337aa0_Record {
    Unk_1337aa0_Record() : field_0{}, field_878(0), field_87c(0), field_87e(0) {}
    u64 field_0[0x10f];
    u32 field_878;
    u16 field_87c;
    u8 field_87e;
};
struct Unk_1337aa0_Event : Unk_23f66d8 {
    Unk_1337aa0_Event(u64 allocator, const Unk_1337aa0_Record& record)
        : Unk_23f66d8(allocator), field_10(record) {}
    Unk_1337aa0_Record field_10;
};
struct Unk_23f7298 : Unk_1337aa0_Event {
    using Unk_1337aa0_Event::Unk_1337aa0_Event;
    void vf0() override;
};
struct Unk_1337aa0_Sent {
    explicit Unk_1337aa0_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_1337aa0_Sent() { Unk_f9c860(this); }
    u64 field_0[0xd];
};
struct Unk_1337aa0_Self {
    u64 _0;
    u64 field_8;
    u8 _10[0x70];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x24c];
    bool field_2dc;
};

// 0x7101337aa0
void Unk_1337aa0(void* a0) {
    Unk_1337aa0_Self* self = *static_cast<Unk_1337aa0_Self**>(a0);
    if (self->field_2dc) {
        Unk_1337aa0_Optional<u32> v0 = Unk_LockHandle<Unk_24307f8>(self->field_88).m_ptr->field_78;
        if (v0.field_0) {
            Unk_1337aa0_Record record;
            Unk_LockHandle<Unk_24307f8>(self->field_88)
                .m_ptr->Unk_132bc60(v0.field_4, reinterpret_cast<Unk_24307f8_Entry*>(&record));
            Unk_1337aa0_Sent sent(Unk_23f7298(self->field_8, record));
            Unk_ebcfb0(&sent);
        }
        self->field_80 = 5;
    } else {
        self->field_80 = 7;
    }
    Unk_LockHandle<Unk_24307f8>(self->field_88).m_ptr->field_78.field_0 = false;
}
