// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11272f0;
struct Unk_11272f0_arg1;
struct Unk_1127300;
struct Unk_1127300_arg1;
struct Unk_1127310_arg1;
struct Unk_1127310_arg2;
struct Unk_SceneRef;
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
struct Unk_239a418;
template <class T>
class Unk_113e530_Weak {
public:
    Unk_113e530_Weak() {}
    Unk_239a418_Ref<Unk_239a418> m_handle;
};
template <class T>
Unk_113e530_Weak<T>& Unk_113e530_Instance() {
    static Unk_113e530_Weak<T> instance;
    return instance;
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
struct Unk_241ff00 {
    void vf23();
};
struct Unk_27e9d10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241c010 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241c010, field_48, 0x48);
struct Unk_241c010_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_111f7c0_Local130;
struct Unk_111f7c0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_111f7c0_Local130* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_111f7c0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Localb0, field_20, 0x20);
struct Unk_111f7c0_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_111f7c0_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f7c0_Local130, field_20, 0x20);
struct Unk_111ea30_Result_358;
struct Unk_111ea30_Result {
    u64 _0[0x6b];
    Unk_111ea30_Result_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
struct Unk_111ea30_Result_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result_358, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_116f8b0(void*);
Unk_111ea30_Result* Unk_111ea30(void*);
void Unk_1127310_call(void*, const Unk_1127310_arg1*, const Unk_1127310_arg2*)
    __attribute__((visibility("hidden")));
void Unk_1127330_update() __attribute__((visibility("hidden")));
void Unk_1127340_update() __attribute__((visibility("hidden")));
void Unk_1126cb0(void*, Unk_SceneRef*, Unk_SceneRef*);
void Unk_1126e70_update();
void Unk_1127350_update() __attribute__((visibility("hidden")));
void Unk_11272f0_set(const Unk_11272f0*, Unk_11272f0_arg1*);
void Unk_1127300_set(const Unk_1127300*, Unk_1127300_arg1*);
void Unk_11583c0(void*, void*);

// 0x710111f7c0
void Unk_111f7c0(void* a0) {
    static_cast<Unk_241ff00*>(a0)->Unk_241ff00::vf23();
    Unk_239a418* p0 = Unk_113e530_Instance<Unk_241c010>().m_handle.m_ptr;
    Unk_241c010* p1;
    if (p0 != nullptr) {
        Unk_241c010* r0 = Unk_LockAs<Unk_241c010>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_116f8b0(p1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_241c010_Object_48*>(&p1->field_48)->vf3();
    }
    Unk_239a418_Ref<Unk_111ea30_Result_358> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_111ea30_Result_358>&>(
            Unk_111ea30(a0)->field_358));
    Unk_111f7c0_Localb0 l1;
    Unk_111f7c0_Local130 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127310_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127330_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127340_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127350_update));
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1126cb0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1126e70_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11272f0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127300_set));
    Unk_11583c0(p2.m_ptr, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p3 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p4 = l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
}
