// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_136b6f0;
struct Unk_136b700;
struct Unk_f762c0;
struct Unk_f762c0_arg1;
struct Unk_f762d0;
struct Unk_f762d0_arg1;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_f74f50_Self_60_60_4f8;
struct Unk_f74f50_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f74f50_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Self_60_60, field_4f8, 0x4f8);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f74f50_Local48 {
    u64 _0[0x1];
};
struct Unk_f74f50_Self_140;
struct Unk_New {
    Unk_f74f50_Self_140* Unk_f75ec0(void*, void*, void*, void*, void*, void*);
};
struct Unk_f74f50_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f74f50_Self_60;
struct Unk_f74f50_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f74f50_Self_60* field_60;
    u8 _68[0x18];
    u32 field_80;
    u8 _84[0xbc];
    Unk_f74f50_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f74f50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f74f50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f74f50_Self, field_140, 0x140);
struct Unk_f74f50_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f74f50_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0, field_20, 0x20);
struct Unk_f74f50_Self_60 {
    u64 _0[0xc];
    Unk_f74f50_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Self_60, field_60, 0x60);
struct Unk_f74f50_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f74f50_Locald0__0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Locald0__0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f74f50_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f74f50_Self_140, field_48, 0x48);
struct Unk_2406680 {
    virtual void vf0();
    virtual void vf1();
    Unk_2406680() {}
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
u64 Unk_f75cd0(void*, void*);
Unk_239a418_Ref<Unk_f74f50_Locald0__0> Unk_e7eb10(u64, u32);
bool Unk_136b6f0_check(const Unk_136b6f0*);
bool Unk_136b700_check(const Unk_136b700*);
void Unk_f75ff0(void*, void*) __attribute__((visibility("hidden")));
void Unk_f762b0_update() __attribute__((visibility("hidden")));
void Unk_f762c0_set(const Unk_f762c0*, Unk_f762c0_arg1*) __attribute__((visibility("hidden")));
void Unk_f762d0_set(const Unk_f762d0*, Unk_f762d0_arg1*) __attribute__((visibility("hidden")));
void Unk_ff45c0(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f74f50
void Unk_f74f50(void* a0) {
    Unk_f74f50_Self* self = static_cast<Unk_f74f50_Self*>(a0);
    Unk_f74f50_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_f74f50_Self_60_60_4f8* p4 = p0->field_4f8;
    u64 r1 = Unk_f75cd0(p4, Unk_AddressOf(Unk_5cfaf0_Name("message")));
    u64 l0;
    l0 = r1;
    void* l2;
    Unk_f74f50_Local48 l3;
    {
        Unk_239a418_Ref<Unk_f74f50_Locald0__0> l1 = Unk_e7eb10(p4->field_b0, 0);
        Unk_Retain(l2, l1.m_ptr->field_60);
    }
    Unk_24ba4e0_Data_0_1e8* p5 = Unk_24ba4e0->field_1e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p5->field_48)->vf2();
    }
    bool v0;
    if (Unk_136b6f0_check(reinterpret_cast<const Unk_136b6f0*>(p5))) {
        v0 = !Unk_136b700_check(reinterpret_cast<const Unk_136b700*>(p5));
    } else {
        v0 = true;
    }
    new (&l3) Unk_2406680;
    Unk_f74f50_Self_140* r2 =
        Unk_New().Unk_f75ec0(self->field_8, Unk_Temporary(static_cast<bool>(v0)),
                             Unk_Temporary(static_cast<bool>(0)), &l2, &l0, &l3);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_f74f50_Self_140_48*>(&r2->field_48)->vf2();
    }
    Unk_f74f50_Self_140* p6 = self->field_140;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f74f50_Self_140_48*>(&p6->field_48)->vf3();
        self->field_140 = nullptr;
    }
    self->field_140 = r2;
    Unk_f74f50_Locald0 l4;
    l4.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f75ff0));
    l4.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f762b0_update));
    l4.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f762c0_set));
    l4.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f762d0_set));
    l4.field_20 = self;
    Unk_ff45c0(r2, &l4);
    u64 v1 = l4.field_8;
    if (v1 != 0) {
        void* p7 = &l4.field_20;
        memset(&l4, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p7);
    }
    self->field_80 = 7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p5->field_48)->vf3();
        Unk_Release(l2);
        return;
    }
    Unk_Release(l2);
}
