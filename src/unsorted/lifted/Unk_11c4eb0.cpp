// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_11c9fb0_arg1;
struct Unk_27e9f48;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_11c4eb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c4eb0_Self_68_60_308;
struct Unk_11c4eb0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_11c4eb0_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Self_68_60, field_308, 0x308);
struct Unk_11c4eb0_Local140;
struct Unk_11c4eb0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_11c4eb0_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Localc0, field_20, 0x20);
struct Unk_11c4eb0_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Local140, field_20, 0x20);
struct Unk_11c4eb0_Self_68 {
    u64 _0[0xc];
    Unk_11c4eb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Self_68, field_60, 0x60);
struct Unk_11c4eb0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_S0, field_48, 0x48);
struct Unk_11c4eb0_Self {
    u64 _0[0xd];
    Unk_11c4eb0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Self, field_68, 0x68);
struct Unk_11c4eb0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c4eb0_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
void Unk_115bc10(void*, u32);
void Unk_11c9fb0_call(void*, const Unk_11c9fb0_arg1*) __attribute__((visibility("hidden")));
void Unk_11c9fc0_update() __attribute__((visibility("hidden")));
void Unk_11c9fd0_update() __attribute__((visibility("hidden")));
void Unk_11c9fe0_update() __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);
extern void* Unk_27ea710;

// 0x71011c4eb0
void Unk_11c4eb0(void* a0) {
    Unk_11c4eb0_Self* self = static_cast<Unk_11c4eb0_Self*>(a0);
    void* p0 = Unk_27ea710;
    Unk_11c4eb0_S0* p2;
    if (p0 != nullptr) {
        Unk_11c4eb0_S0* p1 = Unk_LockIf<Unk_11c4eb0_S0, Unk_IsKind<Unk_27e9f48>>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_115bc10(p2, 2);
    Unk_11c4eb0_S1* p3 = reinterpret_cast<Unk_11c4eb0_S1*>(&p2->field_48);
    if (p2 != nullptr) {
        p3->vf3();
    }
    Unk_11c4eb0_Self_68_60* p4 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p4->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == r1) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_239a418_Ref<Unk_11c4eb0_Self_68_60_308> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11c4eb0_Self_68_60_308>&>(p4->field_308));
    Unk_11c4eb0_Localc0 l1;
    Unk_11c4eb0_Local140 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11c9fb0_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11c9fc0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11c9fd0_update));
    l1.field_20 = &l0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11c9fe0_update));
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p7.m_ptr, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p8 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p8);
    }
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p9 = l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p9);
    }
}
