// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_d42c00_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268_Object_160;
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x110];
    Unk_2399268_Object_160* field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2399268, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2399268, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2399268, field_178, 0x178);
struct Unk_d42c00_Self_2b8;
struct Unk_d42c00_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x1e7];
    void* field_2a8;
    u8 _2b0[0x8];
    Unk_d42c00_Self_2b8* field_2b8;
    u8 _2c0[0x50];
    float32x4_t field_310;
    u8 _320[0x2e0];
    float32x4_t field_600;
    u8 _610[0x1d0];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_d42c00_Self, field_7e0, 0x7e0);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d42c00_Self_2b8_80;
struct Unk_d42c00_Self_2b8 {
    u64 _0[0x10];
    Unk_d42c00_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d42c00_Self_2b8, field_80, 0x80);
struct Unk_d42c00_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d42c00_Self_2b8_80, field_48, 0x48);
struct Unk_2399268_Object_160 {
    u64 _0[0xe];
    u8 field_70[0x20];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2399268_Object_160, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399268_Object_160, field_90, 0x90);
void Unk_c63060(void*);
bool Unk_d29860(void*, void*);

// 0x7100d42c00
void Unk_d42c00(void* a0) {
    Unk_d42c00_Self* self = static_cast<Unk_d42c00_Self*>(a0);
    Unk_c63060(self);
    Unk_d42c00_Self_2b8* p0 = self->field_2b8;
    if (p0 != nullptr) {
        Unk_d42c00_Self_2b8_80* p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d42c00_Self_2b8_80_48*>(&p1->field_48)->vf2();
            Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p1).Release();
            Unk_2399268* p2;
            if (r0 == nullptr) {
                p2 = nullptr;
            } else {
                p2 = r0;
            }
            reinterpret_cast<Unk_d42c00_Self_2b8_80_48*>(&p1->field_48)->vf3();
            if (p2 != nullptr) {
                Unk_2399268_Object_160* p3 = p2->field_160;
                u32* p4;
                if (p3 != nullptr) {
                    self->field_600 =
                        *(p3->field_90 != 4 ? reinterpret_cast<float32x4_t*>(p3->field_70)
                                            : &self->field_310);
                    if (p2->field_160 != nullptr) {
                        ++self->field_7e0;
                        p4 = &self->field_7e0;
                    } else {
                        p4 = &self->field_7e0;
                    }
                } else {
                    p4 = &self->field_7e0;
                }
                if (p2->field_168 != 0) {
                    ++*p4;
                }
                if (p2->field_170 != 0) {
                    ++*p4;
                }
                if (p2->field_178 != 0) {
                    ++*p4;
                }
                reinterpret_cast<Unk_2399268_Object_48*>(&p2->field_48)->vf3();
            }
        }
    }
    if (self->field_7e0 < 2) {
        return;
    }
    if (Unk_d29860(self->field_2a8, &self->field_b0)) {
        return;
    }
    self->field_c0 = 1;
    self->field_b0 = self->field_310;
}
