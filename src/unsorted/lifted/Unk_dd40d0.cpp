// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23a8100_Self;
struct Unk_23e0778;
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
    T* Get() const { return m_ptr; }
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_dd40d0_Local60 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Local60, field_0, 0x0);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd40d0_Local60__0_68 {
    u64 _0[0x9a];
    f32 field_4d0;
    u8 _4d4[0x294];
    f32 field_768;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Local60__0_68, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Local60__0_68, field_768, 0x768);
struct Unk_dd40d0_Self_70;
struct Unk_dd40d0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xc];
    Unk_dd40d0_Self_70* field_70;
    u8 _78[0x50];
    u32 field_c8;
    u8 _cc[0x10];
    bool field_dc;
    u8 _dd[0x3];
    u32 field_e0;
    u8 _e4[0xc];
    u32 field_f0;
    u8 _f4[0xc];
    u32 field_100;
    u32 field_104;
    f32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self, field_108, 0x108);
struct Unk_dd40d0_Self_70_208_0;
struct Unk_dd40d0_Self_70_578;
struct Unk_dd40d0_Self_70 {
    u64 _0[0x41];
    Unk_dd40d0_Self_70_208_0** field_208;
    Unk_dd40d0_Self_70_208_0** field_210;
    u8 _218[0x360];
    Unk_dd40d0_Self_70_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self_70, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self_70, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self_70, field_578, 0x578);
struct Unk_dd40d0_Local60__0 {
    u64 _0[0xd];
    Unk_dd40d0_Local60__0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Local60__0, field_68, 0x68);
struct Unk_dd40d0_Self_70_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self_70_578, field_48, 0x48);
struct Unk_dd40d0_Self_70_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dd40d0_Self_70_208_0, field_50, 0x50);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c99b80(void*, f32, f32);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
Unk_239a418_Ref<Unk_dd40d0_Local60__0> Unk_dcaa80();
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100dd40d0
void Unk_dd40d0(void* a0) {
    Unk_dd40d0_Self* self = static_cast<Unk_dd40d0_Self*>(a0);
    u32 v0 = self->field_c8;
    u32 v1 = self->field_f0;
    u32 v2 = self->field_100;
    u32 v5;
    u32 v6;
    if (v0 >= v1 - v2 && self->field_e0 < v2) {
        Unk_dd40d0_Self_70* p0 = self->field_70;
        Unk_dd40d0_Self_70_208_0** p1 = p0->field_208;
        Unk_dd40d0_Self_70_208_0** p2 = p0->field_210;
        Unk_dd40d0_Self_70_208_0** p3 = p1;
        while (p3 != p2) {
            void* p4 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
                Unk_c99b80(reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50),
                           static_cast<f32>(self->field_104), self->field_108);
                {
                    Unk_239a418_Ref<Unk_dd40d0_Self_70_578> p5(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_dd40d0_Self_70_578>&>(
                            p0->field_578));
                    Unk_23dcdd0* p6;
                    if (p5.m_ptr != nullptr) {
                        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p5.m_ptr).Release();
                        p6 = r0;
                    } else {
                        p6 = nullptr;
                    }
                    Unk_23dcdd0* p7;
                    if (p6 == nullptr) {
                        p7 = nullptr;
                    } else {
                        p7 = p6;
                    }
                    Unk_dd40d0_Local60 l0;
                    l0.field_0 = 0x234c36021969e22c;
                    Unk_c6ccb0(p7, *reinterpret_cast<u64*>(&l0), true, false, false);
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p7->field_48)->vf3();
                    }
                }
                {
                    Unk_239a418_Ref<Unk_dd40d0_Local60__0> l1 = Unk_dcaa80();
                    Unk_dd40d0_Local60__0_68* p8 = l1.m_ptr->field_68;
                    p8->field_768 = p8->field_4d0 + p8->field_768;
                }
                Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                           Unk_AddressOf(Unk_5cfaf0_Name("Play_Prop_Gimmick_Get_Baloon")));
                break;
            }
            p3 = p3 + 1;
        }
        self->field_60 = 3;
        u32 v3 = self->field_c8;
        u32 v4 = self->field_f0;
        self->field_dc = false;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x69) = 1;
        v5 = v3;
        v6 = v4;
    } else {
        v5 = v0;
        v6 = v1;
    }
    if (v5 < v6) {
        return;
    }
    self->field_60 = 3;
    self->field_dc = false;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x69) = 1;
}
