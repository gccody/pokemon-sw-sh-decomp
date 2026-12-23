// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_239a498;
struct Unk_23ff8e0;
struct Unk_f7c110;
struct Unk_f7c110_arg1;
struct Unk_f7c120;
struct Unk_f7c120_arg1;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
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
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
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
struct Unk_f7b110_Self_60_60_4f8;
struct Unk_f7b110_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f7b110_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_60_60, field_4f8, 0x4f8);
struct Unk_f7b110_Local58 {
    u64 _0[0x1];
};
struct Unk_f7b110_Self_60;
struct Unk_f7b110_Self_2a8;
struct Unk_f7b110_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f7b110_Self_60* field_60;
    u8 _68[0x238];
    u8 field_2a0;
    u8 _2a1[0x3];
    u32 field_2a4;
    Unk_f7b110_Self_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self, field_2a8, 0x2a8);
struct Unk_f7b110_Locale0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f7b110_Self* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0, field_20, 0x20);
struct Unk_f7b110_Self_60 {
    u64 _0[0xc];
    Unk_f7b110_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_60, field_60, 0x60);
struct Unk_f7b110_Local48_0;
struct Unk_f7b110_Self_60_60_4f8 {
    u64 _0[0xf];
    Unk_f7b110_Local48_0** field_78;
    Unk_f7b110_Local48_0** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_60_60_4f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_60_60_4f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f7b110_Locale0___0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Locale0___0, field_60, 0x60);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_f7b110_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Self_2a8, field_48, 0x48);
struct Unk_f7b110_Local48_0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7b110_Local48_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f7b110_Local48_0, field_5c0, 0x5c0);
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
void Unk_ff75a0(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_f7b110_Locale0___0> Unk_e7eb10(u64, u32);
Unk_f7b110_Self_2a8* Unk_f7bde0(u64, void*, void*, void*, void*);
void Unk_f7bef0(void*, void*) __attribute__((visibility("hidden")));
void Unk_f7c100_update() __attribute__((visibility("hidden")));
void Unk_f7c110_set(const Unk_f7c110*, Unk_f7c110_arg1*) __attribute__((visibility("hidden")));
void Unk_f7c120_set(const Unk_f7c120*, Unk_f7c120_arg1*) __attribute__((visibility("hidden")));
void Unk_ff7520(void*, void*);

// 0x7100f7b110
void Unk_f7b110(void* a0) {
    Unk_f7b110_Self* self = static_cast<Unk_f7b110_Self*>(a0);
    Unk_f7b110_Self_2a8* p0 = self->field_2a8;
    if (p0 != nullptr) {
        Unk_ff75a0(p0);
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a0);
    if (v0 >> 0x20 != 0) {
        return;
    }
    if (!static_cast<u8>(v0)) {
        return;
    }
    Unk_f7b110_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_f7b110_Self_60_60_4f8* p5 = p1->field_4f8;
    Unk_f7b110_Local48_0* p10;
    Unk_f7b110_Local48_0* p9 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f7b110_Local48_0*>&>(p5->field_78),
        Unk_HashedName(0x2651d5ef7b32db44));
    if (p9 != nullptr) {
        p10 = Unk_61a530<Unk_23ff8e0>(reinterpret_cast<Unk_239a498*>(p9->field_50)) ? p9 : nullptr;
    } else {
        p10 = nullptr;
    }
    Unk_f7b110_Local48_0* l0;
    l0 = p10;
    void* l2;
    Unk_f7b110_Local58 l3;
    {
        Unk_239a418_Ref<Unk_f7b110_Locale0___0> l1 = Unk_e7eb10(p5->field_b0, 0);
        Unk_Retain(l2, l1.m_ptr->field_60);
    }
    new (&l3) Unk_2406680;
    Unk_f7b110_Locale0 l4;
    Unk_Assign(self->field_2a8, Unk_239a418_Ref<Unk_f7b110_Self_2a8>(Unk_f7bde0(
                                    reinterpret_cast<u64>(&l4), self->field_8, &l2, &l0, &l3)));
    l4.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7bef0));
    l4.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7c100_update));
    l4.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7c110_set));
    l4.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7c120_set));
    l4.field_20 = self;
    Unk_ff7520(self->field_2a8, &l4);
    u64 v2 = l4.field_8;
    if (v2 != 0) {
        void* p12 = &l4.field_20;
        memset(&l4, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p12);
    }
    self->field_2a4 = 1;
    self->field_2a0 = 1;
    Unk_Release(l2);
}
