// Scope: common
#include <string.h>
#include <types.h>
struct Unk_11ca3a0;
struct Unk_11ca3a0_arg1;
struct Unk_11ca3b0;
struct Unk_11ca3b0_arg1;
struct Unk_11ca5e0;
struct Unk_11ca5e0_arg1;
struct Unk_11ca5f0;
struct Unk_11ca5f0_arg1;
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
struct Unk_239a418_Type;
struct Unk_11c5080_Self_68_60_308;
struct Unk_11c5080_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_11c5080_Self_68_60_308* field_308;
};
struct Unk_11c5080_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    bool* field_20;
    u8 _28[0x60];
};
struct Unk_11c5080_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11c5080_Local140* field_20;
    u8 _28[0x58];
};
struct Unk_11c5080_Self_68 {
    u64 _0[0xc];
    Unk_11c5080_Self_68_60* field_60;
};
struct Unk_11c5080_Self {
    u64 _0[0xd];
    Unk_11c5080_Self_68* field_68;
};
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
struct Unk_11c5080_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_11ca3c0(void*, void*) __attribute__((visibility("hidden")));
void Unk_11ca500_update() __attribute__((visibility("hidden")));
void Unk_11ca5e0_set(const Unk_11ca5e0*, Unk_11ca5e0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ca5f0_set(const Unk_11ca5f0*, Unk_11ca5f0_arg1*) __attribute__((visibility("hidden")));
void Unk_11c9ff0(void*, void*);
void Unk_11ca180_update();
void Unk_11ca3a0_set(const Unk_11ca3a0*, Unk_11ca3a0_arg1*);
void Unk_11ca3b0_set(const Unk_11ca3b0*, Unk_11ca3b0_arg1*);
void Unk_1157ef0(void*, void*);

// 0x71011c5080
void Unk_11c5080(void* a0, bool a1) {
    Unk_11c5080_Self* self = static_cast<Unk_11c5080_Self*>(a0);
    Unk_11c5080_Localb0 l2;
    bool l0;
    l0 = a1;
    Unk_11c5080_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_239a418_Ref<Unk_11c5080_Self_68_60_308> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11c5080_Self_68_60_308>&>(p0->field_308));
    Unk_11c5080_Local140 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca3c0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca500_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca5e0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca5f0_set));
    l2.field_20 = &l1;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11c9ff0));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca180_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca3a0_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ca3b0_set));
    Unk_1157ef0(p3.m_ptr, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p4 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        memset(&l1, 0, 0x20);
        void* p5 = &l1.field_20;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
}
