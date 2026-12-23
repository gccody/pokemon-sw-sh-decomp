// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1139f10_Self;
struct Unk_115b9d0;
struct Unk_115bbc0;
struct Unk_241b640;
struct Unk_241b710_Self;
struct Unk_241c218_Self;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11a1e80_Local38_0;
struct Unk_11a1e80_Local38 {
    Unk_11a1e80_Local38() {}
    Unk_11a1e80_Local38(const Unk_11a1e80_Local38&);
    Unk_11a1e80_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Local38, field_0, 0x0);
struct Unk_27e9f48;
struct Unk_11a1e80_Local40_0;
struct Unk_11a1e80_Local40 {
    Unk_11a1e80_Local40() {}
    Unk_11a1e80_Local40(const Unk_11a1e80_Local40&);
    Unk_11a1e80_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Local40, field_0, 0x0);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_241c3c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_48, 0x48);
struct Unk_11a1e80_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241c3c0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a1e80_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a1e80_Self {
    u64 _0[0x15];
    u64 field_a8;
    u8 _b0[0x8];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11a1e80_Self, field_b8, 0xb8);
struct Unk_11a1e80_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Local40_0, field_48, 0x48);
struct Unk_11a1e80_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Local38_0, field_48, 0x48);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a1e80_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a1e80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a1e80_Return, field_8, 0x8);
bool Unk_1163060(Unk_241b640*, u64);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_116c770(void*, u32);
void* Unk_11971b0(Unk_241b640*);
Unk_11a1e80_Local38 Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0*);
Unk_11a1e80_Local40 Unk_1172690(const Unk_241c218_Self*);
void* Unk_115b9d0_getField3a0(const Unk_115b9d0*);
void* Unk_11971e0(Unk_241b640*);
void Unk_11706e0(void*, void*);
void* Unk_112ea00(Unk_241b710_Self*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a1e80
Unk_11a1e80_Return Unk_11a1e80(void* a0) {
    Unk_11a1e80_Self* self = static_cast<Unk_11a1e80_Self*>(a0);
    if (Unk_1163060(reinterpret_cast<Unk_241b640*>(self), 0xb1975cacecc2fae1)) {
        self->field_a8 = 0;
        self->field_b8 = 0;
        Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 1);
        Unk_116c770(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3);
        return {0xfd570fc47dd8bf03, 0};
    }
    Unk_11a1e80_Local38 l0 = Unk_1136fc0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_11a1e80_Local38_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_11a1e80_Local40 l1;
        Unk_27e9f48* r0 =
            Unk_59bee0<Unk_27e9f48>(reinterpret_cast<Unk_27771c8*>(p0),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_27e9f48>*>(&l1));
        u64 v2;
        u64 v3;
        if (r0 != nullptr &&
            Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(r0)) == 1) {
            new (&l1) Unk_11a1e80_Local40(Unk_1172690(static_cast<const Unk_241c218_Self*>(
                Unk_115b9d0_getField3a0(reinterpret_cast<const Unk_115b9d0*>(r0)))));
            Unk_11a1e80_Local40_0* p1 = l1.field_0;
            if (p1 != nullptr) {
                Unk_241c3c0* r1 = Unk_LockAs<Unk_241c3c0>(p1).Release();
                Unk_241c3c0* p2;
                if (r1 == nullptr) {
                    p2 = nullptr;
                } else {
                    p2 = r1;
                }
                Unk_11a1e80_Local40_0* p3 = l1.field_0;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_11a1e80_Local40_0_48*>(&p3->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
                if (p2 != nullptr) {
                    void* r2 = Unk_11971e0(reinterpret_cast<Unk_241b640*>(self));
                    Unk_11706e0(r2, Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(p2)));
                    reinterpret_cast<Unk_241c3c0_Object_48*>(&p2->field_48)->vf3();
                }
            }
            u64 v0 = Unk_1f2da68.field_0;
            u64 v1 = Unk_1f2da68.field_8;
            v2 = v0;
            v3 = v1;
        } else {
            v2 = 0x938e665d908d3199;
            v3 = 0;
        }
        Unk_11a1e80_Local38_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11a1e80_Local38_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
            return {v2, v3};
        }
        return {v2, v3};
    }
    return {0x938e665d908d3199, 0};
}
