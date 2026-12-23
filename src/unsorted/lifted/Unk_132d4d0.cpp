// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_24307f8_Entry;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_23f43c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_132d4d0_Self_70;
struct Unk_2430958 : Unk_23f43c8 {
    void vf0();
    Unk_2430958(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_132d4d0_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u8 field_90[0x220];
    u64 field_2b0;
    bool field_2b8;
    u8 _2b9[0x7];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2430958, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2430958, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2430958, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2430958, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2430958, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2430958, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2430958, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2430958, field_2c0, 0x2c0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_132d4d0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_132d4d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_132d4d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_132d4d0_Self_70, field_48, 0x48);
struct Unk_24307f8 {
    Unk_24307f8() {}
    Unk_24307f8(const Unk_24307f8&);
    void Unk_132bc40(u32);
    void Unk_132bcb0(u32, const Unk_24307f8_Entry*);
};
struct Unk_132e560_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_132e560_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132e560_Self_0, field_80, 0x80);
struct Unk_132e640_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_132e640_Self_10, field_54, 0x54);
struct Unk_132e640_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x260];
    u32 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_132e640_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132e640_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_132e640_Self_0, field_2e8, 0x2e8);
struct Unk_132e640_Self {
    Unk_132e640_Self_0* field_0;
    u64 field_8;
    Unk_132e640_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_132e640_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132e640_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_132e640_Self, field_10, 0x10);
struct Unk_132e640_S0 {
    u64 _0[0x110];
};
void Unk_132c7c0(void*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_107ad20(void*, u64, void*);
void* Unk_105b2c0_get();

// 0x710132d4d0
Unk_2430958::Unk_2430958(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_78 = 0;
    void* p0 = field_90;
    field_80 = 0;
    field_88 = 0;
    Unk_132c7c0(p0, field_8);
    field_2b0 = 0;
    field_2b8 = false;
    memset(field_2c0, 0, 0x2c);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateDownloadMyTeam");
}

// 0x710132e560
void Unk_132e560(void* a0) {
    Unk_132e560_Self_0** self = static_cast<Unk_132e560_Self_0**>(a0);
    Unk_132e560_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bc40(1);
    }
    p0->field_78 = 7;
}

// 0x710132e640
void Unk_132e640(void* a0, void* a1) {
    Unk_132e640_Self* self = static_cast<Unk_132e640_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_132e640_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *p1_;
    Unk_132e640_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (p1 != nullptr) {
        Unk_132e640_S0 l0;
        memcpy(&l0, static_cast<const void*>(p1), 0x880);
        u64 v0 = self->field_8;
        if (Unk_107ad20(&l0, v0, Unk_105b2c0_get())) {
            Unk_239a418_Ref<Unk_24307f8> l1 =
                p2->field_80 != nullptr
                    ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p2->field_80))
                    : Unk_239a418_Ref<Unk_24307f8>();
            l1.m_ptr->Unk_132bcb0(p2->field_2e8, reinterpret_cast<const Unk_24307f8_Entry*>(&l0));
        }
    }
    ++p2->field_2e8;
    p2->field_78 = 2;
}
