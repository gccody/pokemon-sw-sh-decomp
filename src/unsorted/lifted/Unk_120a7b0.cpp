// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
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
struct Unk_120a7b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self_68_60, field_28, 0x28);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2423578 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    s64 field_48;
    u8 _50[0x40];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2423578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2423578, field_90, 0x90);
struct Unk_2423578_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120a7b0_Local310 {
    u32 field_0 : 8, : 24;
    u8 _4[0xc];
    u8 field_10[0x2b0];
    u32 field_2c0;
    u8 _2c4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_120a7b0_Local310, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Local310, field_2c0, 0x2c0);
struct Unk_120a7b0_Self_68 {
    u64 _0[0xc];
    Unk_120a7b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self_68, field_60, 0x60);
struct Unk_120a7b0_Self {
    u64 _0[0xd];
    Unk_120a7b0_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x18];
    void* field_90;
    u8 _98[0x38];
    Unk_Callable field_d0;
    Unk_Callable field_150;
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_120a7b0_Self, field_1d0, 0x1d0);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12074a0(void*);
void Unk_1207ed0(void*);
bool Unk_1206ea0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1207b30(void*, void*);
void Unk_1207c80(void*);

// 0x710120a7b0
void Unk_120a7b0(void* a0, u16 a1) {
    Unk_120a7b0_Self* self = static_cast<Unk_120a7b0_Self*>(a0);
    Unk_120a7b0_Self_68_60* p0 = self->field_68->field_60;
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
    if (p0->field_28 == 3) {
        return;
    }
    u32 v0 = a1;
    if (v0 != 3) {
        if (v0 == 1) {
            Unk_12074a0(self);
            return;
        }
        if (v0 != 2) {
            return;
        }
        Unk_1207ed0(self);
        if (!Unk_1206ea0(self)) {
            return;
        }
        self->field_150.~Unk_Callable();
        self->field_d0.~Unk_Callable();
        void* p5 = self->field_78;
        void* p6 = self->field_90;
        Unk_2423578* p7;
        Unk_120a7b0_Local310 l0;
        if (p6 != nullptr) {
            Unk_2423578* r2 = Unk_LockAs<Unk_2423578>(p6).Release();
            p7 = r2;
        } else {
            p7 = nullptr;
        }
        memcpy(&l0, reinterpret_cast<const void*>(p7->field_90), 0x2d0);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_2423578_Object_48*>(&p7->field_48)->vf3();
        }
        void* p8 = self->field_1d0;
        memcpy(l0.field_10, static_cast<const void*>(p8), 0x2a4);
        l0.field_0 = 1;
        l0.field_2c0 = 0;
        Unk_1207b30(p5, &l0);
        return;
    }
    Unk_1207c80(self);
}
